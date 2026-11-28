/*
 * XREFs of NtfsBuildEaList @ 0x1C010109C
 * Callers:
 *     NtfsCommonSetEa @ 0x1C01002C8 (NtfsCommonSetEa.c)
 *     NtfsAddEa @ 0x1C0100AB4 (NtfsAddEa.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLocateEaByName @ 0x1C00AD398 (NtfsLocateEaByName.c)
 *     NtfsIsEaNameValid @ 0x1C00AD4BC (NtfsIsEaNameValid.c)
 *     NtfsAppendEa @ 0x1C010123C (NtfsAppendEa.c)
 *     NtfsDeleteEa @ 0x1C018DB0C (NtfsDeleteEa.c)
 */

__int64 __fastcall NtfsBuildEaList(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _QWORD *a6, _DWORD *a7)
{
  int v7; // ebx
  __int64 v8; // rax
  char v9; // r13
  signed __int32 v10; // edi
  unsigned int v11; // esi
  __int64 v13; // r14
  char v14; // bp
  __int64 v15; // rcx
  int v16; // eax
  __int64 v18; // r8
  char v19; // [rsp+20h] [rbp-58h]
  int v20; // [rsp+24h] [rbp-54h]
  ULONG v21; // [rsp+28h] [rbp-50h] BYREF
  STRING String2; // [rsp+30h] [rbp-48h] BYREF

  v7 = 0;
  v8 = a4;
  v20 = 0;
  v9 = 0;
  v19 = 0;
  v10 = 0;
  v11 = 0;
  while ( 1 )
  {
    v13 = v8 + v11;
    String2.Length = *(unsigned __int8 *)(v13 + 5);
    String2.MaximumLength = String2.Length;
    String2.Buffer = (PCHAR)(v13 + 8);
    if ( !NtfsIsEaNameValid(&String2.Length) )
    {
      v10 = -2147483629;
      *a6 = v11;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_19;
      v18 = 920105LL;
      goto LABEL_41;
    }
    if ( RtlPrefixString(&KernelEaNamePrefix, &String2, 1u) )
    {
      v14 = 1;
      if ( *(_WORD *)(v13 + 6) )
        v20 |= 2 - (RtlPrefixString(&KernelPurgeableEaNamePrefix, &String2, 1u) != 0);
      if ( v19 && a5 )
      {
        v10 = -1073740687;
        *a6 = v11;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_19;
        v18 = 920149LL;
        goto LABEL_41;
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
        if ( !NtfsStatusDebugFlags )
          goto LABEL_19;
        v18 = 920172LL;
        goto LABEL_41;
      }
      v19 = 1;
    }
    if ( (*(_BYTE *)(v13 + 4) & 0x7F) != 0 )
    {
      v10 = -2147483629;
      *a6 = v11;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_19;
      v18 = 920186LL;
      goto LABEL_41;
    }
    if ( !v14 || a5 )
    {
      if ( NtfsLocateEaByName(*(_QWORD *)(a3 + 16), *(_DWORD *)(a3 + 8), &String2, &v21) )
        NtfsDeleteEa(a1, a3, v21);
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
    if ( NtfsStatusDebugFlags )
    {
      v18 = 920246LL;
LABEL_41:
      NtfsStatusTraceAndDebugInternal(0LL, v10, v18);
    }
  }
LABEL_19:
  if ( a7 )
  {
    if ( v10 >= 0 )
      v7 = v20;
    *a7 = v7;
  }
  return (unsigned int)v10;
}
