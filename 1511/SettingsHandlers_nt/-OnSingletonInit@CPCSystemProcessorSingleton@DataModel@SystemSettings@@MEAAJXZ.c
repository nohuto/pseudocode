/*
 * XREFs of ?OnSingletonInit@CPCSystemProcessorSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x18019E060
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180013EA0 (_alloca_probe.c)
 *     ??$Set@$0JG@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0JG@G@Z @ 0x1800F0334 (--$Set@$0JG@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0JG@G@Z.c)
 *     GetNumProcessorsFromWMI @ 0x180209E90 (GetNumProcessorsFromWMI.c)
 *     GetProcessorName @ 0x180209F4C (GetProcessorName.c)
 *     GetProcessorSpeed @ 0x18020A054 (GetProcessorSpeed.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemProcessorSingleton::OnSingletonInit(HSTRING *this)
{
  WCHAR pvData[1024]; // [rsp+20h] [rbp-1018h] BYREF
  unsigned __int16 v4[1024]; // [rsp+820h] [rbp-818h] BYREF

  if ( (int)GetNumProcessorsFromWMI(this + 21) >= 0
    && (int)GetProcessorName(pvData) >= 0
    && Microsoft::WRL::Wrappers::HString::Set<150>(this + 22, pvData) >= 0
    && (int)GetProcessorSpeed(v4) >= 0 )
  {
    Microsoft::WRL::Wrappers::HString::Set<150>(this + 23, (const WCHAR *)v4);
  }
  return 0LL;
}
