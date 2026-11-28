/*
 * XREFs of ?OnSingletonInit@CExtendedChangeNotificationSingleton@@MEAAJXZ @ 0x1802230E0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18005AEE0 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Register@?$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180062914 (-Register@-$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     ?GetInitResultWait@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ @ 0x1800655A0 (-GetInitResultWait@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ.c)
 */

signed int __fastcall CExtendedChangeNotificationSingleton::OnSingletonInit(CExtendedChangeNotificationSingleton *this)
{
  char *v2; // rdx
  signed int result; // eax
  ULONG v4; // eax
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-18h] BYREF

  if ( this )
    v2 = (char *)this + 168;
  else
    v2 = 0LL;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::Register(
    SystemSettings::DataModel::g_WorkerWindowSingletonSta,
    (__int64)v2);
  result = SystemSettings::DataModel::CSingletonHelper<unsigned long>::GetInitResultWait((__int64)SystemSettings::DataModel::g_WorkerWindowSingletonSta);
  if ( result >= 0 )
  {
    pshcne.pidl = 0LL;
    pshcne.fRecursive = 0;
    v4 = SHChangeNotifyRegister(hWnd, 32770, 0x4000000, 0x403u, 1, &pshcne);
    *((_DWORD *)this + 50) = v4;
    if ( v4 )
      return 0;
    else
      return ResultFromKnownLastError();
  }
  return result;
}
