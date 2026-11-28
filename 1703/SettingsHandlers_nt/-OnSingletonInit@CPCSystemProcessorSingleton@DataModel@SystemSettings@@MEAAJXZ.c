/*
 * XREFs of ?OnSingletonInit@CPCSystemProcessorSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1801C6840
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800405A0 (_alloca_probe.c)
 *     ??$Set@$0JG@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0JG@G@Z @ 0x1800D24D8 (--$Set@$0JG@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0JG@G@Z.c)
 *     ?GetNumProcessorsFromWMI@@YAJPEAK@Z @ 0x1801C60D0 (-GetNumProcessorsFromWMI@@YAJPEAK@Z.c)
 *     ?GetProcessorName@@YAJPEAGI@Z @ 0x1801C6164 (-GetProcessorName@@YAJPEAGI@Z.c)
 *     ?GetProcessorSpeed@@YAJPEAGI@Z @ 0x1801C6268 (-GetProcessorSpeed@@YAJPEAGI@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemProcessorSingleton::OnSingletonInit(
        SystemSettings::DataModel::CPCSystemProcessorSingleton *this)
{
  DWORD v2; // edx
  int v3; // edx
  unsigned __int16 pvData[1024]; // [rsp+20h] [rbp-1018h] BYREF
  wchar_t Buffer[1024]; // [rsp+820h] [rbp-818h] BYREF

  if ( (int)GetNumProcessorsFromWMI((unsigned int *)this + 42) >= 0
    && (int)GetProcessorName(pvData, v2) >= 0
    && Microsoft::WRL::Wrappers::HString::Set<150>((HSTRING *)this + 22, (const WCHAR *)pvData) >= 0
    && (int)GetProcessorSpeed(Buffer, v3) >= 0 )
  {
    Microsoft::WRL::Wrappers::HString::Set<150>((HSTRING *)this + 23, (const WCHAR *)Buffer);
  }
  return 0LL;
}
