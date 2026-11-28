/*
 * XREFs of UpdateAttributeListEntry @ 0x1C016E720
 * Callers:
 *     MoveAttributeToOwnRecord @ 0x1C0149CA0 (MoveAttributeToOwnRecord.c)
 *     SplitFileRecord @ 0x1C016DF04 (SplitFileRecord.c)
 *     NtfsRedoAttribute @ 0x1C01AC63C (NtfsRedoAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C00B3588 (NtfsMapAttributeValue.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall UpdateAttributeListEntry(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int16 a4,
        __int64 *a5,
        __int16 a6,
        _QWORD *a7,
        int **a8)
{
  int *v12; // rax
  char *v13; // rdx
  unsigned int v14; // eax
  char *v15; // r8
  char *v16; // rcx
  unsigned int v17; // [rsp+50h] [rbp-78h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-70h] BYREF
  char *v19; // [rsp+60h] [rbp-68h] BYREF
  char *i; // [rsp+68h] [rbp-60h]
  __int128 v21; // [rsp+70h] [rbp-58h] BYREF
  __int64 v22; // [rsp+80h] [rbp-48h]
  int v23; // [rsp+88h] [rbp-40h]

  Bcb = 0LL;
  v12 = *a8;
  if ( *((_BYTE *)*a8 + 8) )
  {
    NtfsMapAttributeValue(a1, a2, &v19, &v17, &Bcb, a8);
    v14 = v17;
    v13 = v19;
  }
  else
  {
    v13 = (char *)v12 + *((unsigned __int16 *)v12 + 10);
    v19 = v13;
    v14 = v12[4];
    v17 = v14;
  }
  v15 = &v13[v14];
  v16 = v13;
  for ( i = v13; ; i = v16 )
  {
    if ( v16 >= v15 )
      goto LABEL_11;
    if ( *((_WORD *)v16 + 12) == a4 && *((_DWORD *)v16 + 4) == *a3 )
      break;
    v16 += *((unsigned __int16 *)v16 + 2);
  }
  if ( v16 >= v15 )
  {
LABEL_11:
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219517, 0, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5D0003597DLL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 219517LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 219517LL);
  }
  v21 = *(_OWORD *)v16;
  v22 = *((_QWORD *)v16 + 2);
  v23 = *((_DWORD *)v16 + 6);
  v22 = *a5;
  LOWORD(v23) = a6;
  if ( a7 )
    *((_QWORD *)&v21 + 1) = *a7;
  NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
    a1,
    a2,
    (_DWORD)v16 - (_DWORD)v13,
    (char *)&v21,
    0x1Cu,
    0,
    1,
    0,
    1,
    (__int64 *)a8);
  if ( Bcb )
    CcUnpinData(Bcb);
}
