/*
 * XREFs of NtfsBuildEaList @ 0x1C00AE404
 * Callers:
 *     NtfsAddEa @ 0x1C00AE260 (NtfsAddEa.c)
 *     NtfsCommonSetEa @ 0x1C00AEC18 (NtfsCommonSetEa.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAppendEa @ 0x1C00AE5A4 (NtfsAppendEa.c)
 *     NtfsLocateEaByName @ 0x1C00B31F0 (NtfsLocateEaByName.c)
 *     NtfsIsEaNameValid @ 0x1C00B3280 (NtfsIsEaNameValid.c)
 *     NtfsDeleteEa @ 0x1C0158FA8 (NtfsDeleteEa.c)
 */

__int64 __fastcall NtfsBuildEaList(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _QWORD *a6, _DWORD *a7)
{
  int v7; // ebx
  __int64 v8; // rax
  char v9; // r13
  int v10; // edi
  unsigned int v11; // esi
  __int64 v13; // r14
  char v14; // r15
  __int64 v15; // rcx
  int v16; // eax
  __int64 v18; // r8
  int v19; // [rsp+20h] [rbp-58h]
  unsigned int v20; // [rsp+24h] [rbp-54h] BYREF
  STRING String2; // [rsp+28h] [rbp-50h] BYREF
  char v22; // [rsp+80h] [rbp+8h]

  v7 = 0;
  v8 = a4;
  v19 = 0;
  v9 = 0;
  v22 = 0;
  v10 = 0;
  v11 = 0;
  while ( 1 )
  {
    v13 = v8 + v11;
    String2.Length = *(unsigned __int8 *)(v13 + 5);
    String2.MaximumLength = String2.Length;
    String2.Buffer = (PCHAR)(v13 + 8);
    if ( !(unsigned __int8)NtfsIsEaNameValid(&String2) )
    {
      v10 = -2147483629;
      *a6 = v11;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_19;
      v18 = 919781LL;
      goto LABEL_40;
    }
    if ( RtlPrefixString(&KernelEaNamePrefix, &String2, 1u) )
    {
      v14 = 1;
      if ( *(_WORD *)(v13 + 6) )
        v19 |= 2 - (RtlPrefixString(&KernelPurgeableEaNamePrefix, &String2, 1u) != 0);
      if ( v22 && a5 )
      {
        v10 = -1073740687;
        *a6 = v11;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_19;
        v18 = 919825LL;
        goto LABEL_40;
      }
      v9 = a5;
    }
    else
    {
      v14 = 0;
      if ( v9 && a5 )
      {
        v10 = -1073740687;
        *a6 = v11;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_19;
        v18 = 919848LL;
        goto LABEL_40;
      }
      v22 = 1;
    }
    if ( (*(_BYTE *)(v13 + 4) & 0x7F) != 0 )
    {
      v10 = -2147483629;
      *a6 = v11;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_19;
      v18 = 919862LL;
      goto LABEL_40;
    }
    if ( !v14 || a5 )
    {
      if ( (unsigned __int8)NtfsLocateEaByName(*(_QWORD *)(a3 + 16), *(unsigned int *)(a3 + 8), &String2, &v20) )
        NtfsDeleteEa(v15, a3, v20);
      if ( *(_WORD *)(v13 + 6) )
        NtfsAppendEa(v15, a3, v13, a2);
    }
    v16 = *(_DWORD *)v13
        ? *(_DWORD *)v13
        : (*(unsigned __int16 *)(v13 + 6) + *(unsigned __int8 *)(v13 + 5) + 12) & 0xFFFFFFFC;
    v11 += v16;
    if ( !*(_DWORD *)v13 )
      break;
    v8 = a4;
  }
  if ( *(_DWORD *)a3 > 0xFFFBu )
  {
    v10 = -1073741744;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v18 = 919922LL;
LABEL_40:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v10, v18);
    }
  }
LABEL_19:
  if ( a7 )
  {
    if ( v10 >= 0 )
      v7 = v19;
    *a7 = v7;
  }
  return (unsigned int)v10;
}
