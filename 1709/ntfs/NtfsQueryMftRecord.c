/*
 * XREFs of NtfsQueryMftRecord @ 0x1C0009CCC
 * Callers:
 *     NtfsRepairObjectId @ 0x1C00464C0 (NtfsRepairObjectId.c)
 *     NtfsTryOpenFcb @ 0x1C00C3550 (NtfsTryOpenFcb.c)
 *     NtfsOpenFcbById @ 0x1C00FEA38 (NtfsOpenFcbById.c)
 *     NtfsBuildNormalizedName2 @ 0x1C0156154 (NtfsBuildNormalizedName2.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01E46DC (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01E55DC (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01E732C (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01E8F58 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01E9CFC (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsReadMftRecord @ 0x1C00BFAA0 (NtfsReadMftRecord.c)
 */

void NtfsQueryMftRecord(int a1, int a2, int a3, ...)
{
  _DWORD *v3; // rdx
  _BYTE *v4; // rcx
  int v5; // [rsp+20h] [rbp-38h]
  PVOID Bcb; // [rsp+40h] [rbp-18h] BYREF
  _BYTE *v7; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  _WORD *v9; // [rsp+80h] [rbp+28h]
  _QWORD *v10; // [rsp+88h] [rbp+30h]
  _DWORD *v11; // [rsp+90h] [rbp+38h]
  va_list va1; // [rsp+98h] [rbp+40h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v7 = va_arg(va1, _BYTE *);
  v9 = va_arg(va1, _WORD *);
  v10 = va_arg(va1, _QWORD *);
  v11 = va_arg(va1, _DWORD *);
  Bcb = 0LL;
  NtfsReadMftRecord(a1, a2, a3, 0, v5, 4, &Bcb, (PVOID *)va);
  v3 = v11;
  if ( v11 )
  {
    *v11 = 0;
    v4 = v7;
    if ( (v7[22] & 1) != 0 )
      *v3 = 1;
    if ( (v4[22] & 4) != 0 )
      *v3 |= 4u;
    if ( (v4[22] & 2) != 0 )
      *v3 |= 0x10u;
    if ( !*((_QWORD *)v7 + 4) )
      *v3 |= 2u;
    if ( *(_DWORD *)v7 != FileSignature )
      *v3 |= 8u;
  }
  if ( v9 )
    *v9 = *((_WORD *)v7 + 8);
  if ( v10 )
    *v10 = *((_QWORD *)v7 + 4);
  if ( Bcb )
    CcUnpinData(Bcb);
}
