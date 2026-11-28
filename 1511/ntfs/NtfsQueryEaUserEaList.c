/*
 * XREFs of NtfsQueryEaUserEaList @ 0x1C00DA968
 * Callers:
 *     NtfsCommonQueryEa @ 0x1C00DA174 (NtfsCommonQueryEa.c)
 * Callees:
 *     memcmp @ 0x1C0028D90 (memcmp.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIsEaNameValid @ 0x1C00DAB68 (NtfsIsEaNameValid.c)
 */

__int64 __fastcall NtfsQueryEaUserEaList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int *a6,
        char a7)
{
  unsigned int v7; // ebx
  unsigned int v8; // r13d
  unsigned int v9; // r14d
  unsigned int *v11; // r15
  unsigned int v12; // esi
  size_t v13; // r12
  unsigned int *i; // rbx
  _DWORD *v15; // r12
  __int64 v16; // rax
  unsigned int v17; // esi
  unsigned int v18; // ebx
  unsigned int v20; // ebx
  __int64 v21; // rsi
  __int64 v22; // rdx
  char v23; // al
  NTSTATUS v24; // ebx
  unsigned int v25; // eax
  int v26; // r8d
  __int64 v27; // rax
  unsigned int v28; // [rsp+20h] [rbp-48h]
  _DWORD *v29; // [rsp+28h] [rbp-40h]
  _STRING DestinationString; // [rsp+30h] [rbp-38h] BYREF
  _STRING SourceString; // [rsp+40h] [rbp-28h] BYREF
  _STRING String2; // [rsp+50h] [rbp-18h] BYREF
  unsigned int v33; // [rsp+B0h] [rbp+48h]

  v7 = 0;
  v8 = 0;
  v29 = 0LL;
  v9 = 0;
LABEL_2:
  v11 = (unsigned int *)((char *)a6 + v7);
  DestinationString.Length = *((unsigned __int8 *)v11 + 4);
  DestinationString.MaximumLength = DestinationString.Length;
  DestinationString.Buffer = (char *)v11 + 5;
  RtlUpperString(&DestinationString, &DestinationString);
  if ( !(unsigned __int8)NtfsIsEaNameValid(&DestinationString) )
  {
    v27 = v7;
    v24 = -2147483629;
    *(_QWORD *)(a1 + 8) = v27;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_19;
    v26 = 919125;
LABEL_34:
    NtfsStatusTraceAndDebugInternal(0LL, v24, v26);
    goto LABEL_19;
  }
  v12 = *v11;
  v13 = *((unsigned __int8 *)v11 + 4);
  v33 = *v11 + v7;
  for ( i = a6; i != v11; i = (unsigned int *)((char *)i + *i) )
  {
    if ( (_WORD)v13 == *((unsigned __int8 *)i + 4) && !memcmp((char *)v11 + 5, (char *)i + 5, v13) )
    {
      if ( v12 )
      {
LABEL_30:
        v7 = v33;
        goto LABEL_2;
      }
LABEL_12:
      *(_QWORD *)(a1 + 8) = v8;
      *(_DWORD *)a1 = 0;
      return a1;
    }
  }
  v15 = (_DWORD *)(a4 + v9 + v8);
  v28 = *(_DWORD *)(a3 + 4);
  v16 = a2;
  if ( a2 )
  {
    v20 = 0;
    while ( 1 )
    {
      v21 = v16 + v20;
      RtlInitString(&String2, (PCSZ)(v21 + 8));
      if ( !RtlCompareString(&DestinationString, &String2, 1u) )
        break;
      v25 = *(_DWORD *)v21;
      if ( !*(_DWORD *)v21 )
        v25 = (*(unsigned __int16 *)(v21 + 6) + *(unsigned __int8 *)(v21 + 5) + 12) & 0xFFFFFFFC;
      v20 += v25;
      v16 = a2;
      if ( v20 >= v28 )
        goto LABEL_6;
    }
    v22 = a2 + v20;
    v18 = a5;
    v17 = *(unsigned __int16 *)(v22 + 6) + *(unsigned __int8 *)(v22 + 5) + 9;
    if ( v17 <= a5 - v9 )
    {
      memmove(v15, (const void *)v22, v17);
      *v15 = 0;
      goto LABEL_8;
    }
  }
  else
  {
LABEL_6:
    v17 = *((unsigned __int8 *)v11 + 4) + 9;
    if ( v17 + v9 <= a5 )
    {
      *v15 = 0;
      *((_BYTE *)v15 + 4) = 0;
      *((_BYTE *)v15 + 5) = *((_BYTE *)v11 + 4);
      *((_WORD *)v15 + 3) = 0;
      memmove(v15 + 2, (char *)v11 + 5, *((unsigned __int8 *)v11 + 4));
      SourceString.Length = DestinationString.Length;
      SourceString.MaximumLength = DestinationString.Length;
      SourceString.Buffer = (PCHAR)(v15 + 2);
      RtlUpperString(&SourceString, &SourceString);
      v18 = a5;
      *((_BYTE *)v15 + *((unsigned __int8 *)v11 + 4) + 8) = 0;
LABEL_8:
      v8 += v17 + v9;
      if ( !a7 )
      {
        if ( v29 )
          *v29 = (_DWORD)v15 - (_DWORD)v29;
        if ( *v11 )
        {
          v29 = v15;
          a5 = v18 - (v17 + v9);
          v9 = ((v17 + 3) & 0xFFFFFFFC) - v17;
          goto LABEL_30;
        }
      }
      goto LABEL_12;
    }
  }
  v23 = NtfsStatusDebugFlags;
  v24 = -2147483643;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v23 )
  {
    v26 = 919301;
    goto LABEL_34;
  }
LABEL_19:
  *(_DWORD *)a1 = v24;
  return a1;
}
