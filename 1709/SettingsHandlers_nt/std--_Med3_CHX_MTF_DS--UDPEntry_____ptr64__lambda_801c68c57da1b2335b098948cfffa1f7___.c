/*
 * XREFs of std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64__lambda_801c68c57da1b2335b098948cfffa1f7___ @ 0x180231EC0
 * Callers:
 *     std::_Median_CHX_MTF_DS::UDPEntry_____ptr64__lambda_801c68c57da1b2335b098948cfffa1f7___ @ 0x1802322F0 (std--_Median_CHX_MTF_DS--UDPEntry_____ptr64__lambda_801c68c57da1b2335b098948cfffa1f7___.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z @ 0x1800EA8E8 (--0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1800F02C0 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ??4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800F0460 (--4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _lambda_801c68c57da1b2335b098948cfffa1f7_::operator() @ 0x180234160 (_lambda_801c68c57da1b2335b098948cfffa1f7_--operator().c)
 */

void __fastcall std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64__lambda_801c68c57da1b2335b098948cfffa1f7___(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  void *v8[16]; // [rsp+20h] [rbp-A8h] BYREF

  if ( (unsigned __int8)lambda_801c68c57da1b2335b098948cfffa1f7_::operator()(a1, a2, a1) )
  {
    CHX_MTF_DS::UDPEntry::UDPEntry((__int64)v8, (__int64)a2);
    CHX_MTF_DS::UDPEntry::operator=(a2, a1);
    CHX_MTF_DS::UDPEntry::operator=(a1, v8);
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v8);
  }
  if ( (unsigned __int8)lambda_801c68c57da1b2335b098948cfffa1f7_::operator()(v6, a3, a2) )
  {
    CHX_MTF_DS::UDPEntry::UDPEntry((__int64)v8, (__int64)a3);
    CHX_MTF_DS::UDPEntry::operator=(a3, a2);
    CHX_MTF_DS::UDPEntry::operator=(a2, v8);
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v8);
    if ( (unsigned __int8)lambda_801c68c57da1b2335b098948cfffa1f7_::operator()(v7, a2, a1) )
    {
      CHX_MTF_DS::UDPEntry::UDPEntry((__int64)v8, (__int64)a2);
      CHX_MTF_DS::UDPEntry::operator=(a2, a1);
      CHX_MTF_DS::UDPEntry::operator=(a1, v8);
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v8);
    }
  }
}
