/*
 * XREFs of UpdateAttributeListEntry @ 0x1C015B050
 * Callers:
 *     MoveAttributeToOwnRecord @ 0x1C0110A2C (MoveAttributeToOwnRecord.c)
 *     SplitFileRecord @ 0x1C0111734 (SplitFileRecord.c)
 *     NtfsRedoAttribute @ 0x1C0197720 (NtfsRedoAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C00D52CC (NtfsMapAttributeValue.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall UpdateAttributeListEntry(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int16 a4,
        __int64 *a5,
        __int16 a6,
        _QWORD *a7,
        __int64 *a8)
{
  __int64 v12; // rax
  __int64 v13; // rdx
  unsigned int v14; // eax
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-A8h]
  unsigned int v18; // [rsp+50h] [rbp-78h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-70h] BYREF
  __int64 v20; // [rsp+60h] [rbp-68h] BYREF
  __int64 i; // [rsp+68h] [rbp-60h]
  int v22[4]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v23; // [rsp+80h] [rbp-48h]
  int v24; // [rsp+88h] [rbp-40h]

  Bcb = 0LL;
  v12 = *a8;
  if ( *(_BYTE *)(*a8 + 8) )
  {
    NtfsMapAttributeValue(a1, a2, &v20, &v18, &Bcb, a8);
    v14 = v18;
    v13 = v20;
  }
  else
  {
    v13 = v12 + *(unsigned __int16 *)(v12 + 20);
    v20 = v13;
    v14 = *(_DWORD *)(v12 + 16);
  }
  v15 = v13 + v14;
  v16 = v13;
  for ( i = v13; ; i = v16 )
  {
    if ( v16 >= v15 )
      goto LABEL_11;
    if ( *(_WORD *)(v16 + 24) == a4 && *(_DWORD *)(v16 + 16) == *a3 )
      break;
    v16 += *(unsigned __int16 *)(v16 + 4);
  }
  if ( v16 >= v15 )
  {
LABEL_11:
    NtfsAttachCorruption_BadFRS(a1, 2, 218898, a4, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5D00035712LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 218898LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218898LL);
  }
  *(_OWORD *)v22 = *(_OWORD *)v16;
  v23 = *(_QWORD *)(v16 + 16);
  v24 = *(_DWORD *)(v16 + 24);
  v23 = *a5;
  LOWORD(v24) = a6;
  if ( a7 )
    *(_QWORD *)&v22[2] = *a7;
  LODWORD(Length) = 28;
  NtfsChangeAttributeValue(a1, a2, v16 - v13, v22, Length, 0, 1, 0, 1, a8);
  if ( Bcb )
    CcUnpinData(Bcb);
}
