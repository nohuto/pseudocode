/*
 * XREFs of NtfsQueryEaUserEaList @ 0x1C00B3038
 * Callers:
 *     NtfsCommonQueryEa @ 0x1C00B2AE8 (NtfsCommonQueryEa.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002EA20 (memcmp.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     NtfsLocateEaByName @ 0x1C00B31F0 (NtfsLocateEaByName.c)
 *     NtfsIsEaNameValid @ 0x1C00B3280 (NtfsIsEaNameValid.c)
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
  unsigned int v8; // ebx
  unsigned int v9; // r13d
  unsigned int v10; // r15d
  unsigned int *v11; // r14
  unsigned int v12; // esi
  size_t v13; // r12
  unsigned int *i; // rbx
  _DWORD *v15; // r12
  unsigned int v16; // esi
  unsigned int v17; // ebx
  __int64 v19; // rdx
  char v20; // al
  unsigned int v21; // ebx
  __int64 v22; // r8
  __int64 v23; // rax
  unsigned int v24; // [rsp+20h] [rbp-38h] BYREF
  _DWORD *v25; // [rsp+28h] [rbp-30h]
  _STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF
  _STRING SourceString; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v28; // [rsp+A0h] [rbp+48h]

  v25 = 0LL;
  v8 = 0;
  v9 = 0;
  v10 = 0;
LABEL_2:
  v11 = (unsigned int *)((char *)a6 + v8);
  DestinationString.Length = *((unsigned __int8 *)v11 + 4);
  DestinationString.MaximumLength = DestinationString.Length;
  DestinationString.Buffer = (char *)v11 + 5;
  RtlUpperString(&DestinationString, &DestinationString);
  if ( !(unsigned __int8)NtfsIsEaNameValid(&DestinationString) )
  {
    v23 = v8;
    v21 = -2147483629;
    *(_QWORD *)(a1 + 8) = v23;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_17;
    v22 = 919086LL;
LABEL_28:
    NtfsStatusTraceAndDebugInternal(0LL, v21, v22);
    goto LABEL_17;
  }
  v12 = *v11;
  v13 = *((unsigned __int8 *)v11 + 4);
  v28 = *v11 + v8;
  for ( i = a6; i != v11; i = (unsigned int *)((char *)i + *i) )
  {
    if ( (_WORD)v13 == *((unsigned __int8 *)i + 4) && !memcmp((char *)v11 + 5, (char *)i + 5, v13) )
    {
      if ( v12 )
      {
LABEL_24:
        v8 = v28;
        goto LABEL_2;
      }
LABEL_12:
      *(_QWORD *)(a1 + 8) = v9;
      *(_DWORD *)a1 = 0;
      return a1;
    }
  }
  v15 = (_DWORD *)(a4 + v10 + v9);
  if ( (unsigned __int8)NtfsLocateEaByName(a2, *(unsigned int *)(a3 + 4), &DestinationString, &v24) )
  {
    v19 = a2 + v24;
    v17 = a5;
    v16 = *(unsigned __int16 *)(v19 + 6) + *(unsigned __int8 *)(v19 + 5) + 9;
    if ( v16 <= a5 - v10 )
    {
      memmove(v15, (const void *)v19, v16);
      *v15 = 0;
      goto LABEL_8;
    }
  }
  else
  {
    v16 = *((unsigned __int8 *)v11 + 4) + 9;
    if ( v16 + v10 <= a5 )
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
      v17 = a5;
      *((_BYTE *)v15 + *((unsigned __int8 *)v11 + 4) + 8) = 0;
LABEL_8:
      v9 += v16 + v10;
      if ( !a7 )
      {
        if ( v25 )
          *v25 = (_DWORD)v15 - (_DWORD)v25;
        if ( *v11 )
        {
          v25 = v15;
          a5 = v17 - (v16 + v10);
          v10 = ((v16 + 3) & 0xFFFFFFFC) - v16;
          goto LABEL_24;
        }
      }
      goto LABEL_12;
    }
  }
  v20 = NtfsStatusDebugFlags;
  v21 = -2147483643;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v20 )
  {
    v22 = 919262LL;
    goto LABEL_28;
  }
LABEL_17:
  *(_DWORD *)a1 = v21;
  return a1;
}
