/*
 * XREFs of ??$MakeAndInitialize@VCFlightsInfo@@UIFlightsInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIFlightsInfo@@@Z @ 0x1800048A0
 * Callers:
 *     ?FaGetFlightsInfo@@YAJPEAPEAUIFlightsInfo@@@Z @ 0x1800047B4 (-FaGetFlightsInfo@@YAJPEAPEAUIFlightsInfo@@@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?RuntimeClassInitialize@CFlightsInfo@@QEAAJXZ @ 0x1800049C8 (-RuntimeClassInitialize@CFlightsInfo@@QEAAJXZ.c)
 *     ??0CFlightsInfo@@QEAA@XZ @ 0x180005FEC (--0CFlightsInfo@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18008B408 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFlightsInfo,IFlightsInfo>(_QWORD *a1)
{
  CFlightsInfo *v2; // rbx
  CFlightsInfo *v3; // rax
  int v4; // esi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = (CFlightsInfo *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v2 = CFlightsInfo::CFlightsInfo(v3);
    v4 = CFlightsInfo::RuntimeClassInitialize(v2);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(CFlightsInfo *, GUID *, _QWORD *))v2)(
             v2,
             &GUID_8245114b_e9dd_4559_9d5a_d7edad9880eb,
             a1);
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
    (*(void (__fastcall **)(CFlightsInfo *))(*(_QWORD *)v2 + 16LL))(v2);
  return (unsigned int)v4;
}
