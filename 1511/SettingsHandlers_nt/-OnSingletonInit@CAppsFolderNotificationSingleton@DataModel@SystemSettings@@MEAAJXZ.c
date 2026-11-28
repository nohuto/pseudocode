/*
 * XREFs of ?OnSingletonInit@CAppsFolderNotificationSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1801ABC50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?GetInitResultWait@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ @ 0x18002B394 (-GetInitResultWait@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801AEEE4 (-Register@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@S.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAppsFolderNotificationSingleton::OnSingletonInit(
        SystemSettings::DataModel::CAppsFolderNotificationSingleton *this)
{
  int *Value; // rax
  int *p_TlsValue; // rdi
  unsigned int v4; // ecx
  int InitResultWait; // ebx
  HWND v6; // rbx
  signed int LastError; // eax
  unsigned int v8; // edx
  __int64 v9; // r14
  SHChangeNotifyEntry *pshcne; // [rsp+28h] [rbp-30h]
  SHChangeNotifyEntry v12; // [rsp+30h] [rbp-28h] BYREF
  LPITEMIDLIST v13; // [rsp+3Ch] [rbp-1Ch]
  int v14; // [rsp+44h] [rbp-14h]
  DWORD v15; // [rsp+90h] [rbp+38h] BYREF
  int TlsValue; // [rsp+98h] [rbp+40h] BYREF
  LPITEMIDLIST ppidl; // [rsp+A0h] [rbp+48h] BYREF
  LPITEMIDLIST v18; // [rsp+A8h] [rbp+50h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *p_TlsValue;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_9040059a3b15838806c919a90757274d_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_9040059a3b15838806c919a90757274d_Traceguids,
        &asc_180323D40[479LL - v4],
        this);
  }
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(&SystemSettings::DataModel::g_WorkerWindowSingletonMta);
  InitResultWait = SystemSettings::DataModel::CSingletonHelper<unsigned long>::GetInitResultWait((__int64)&SystemSettings::DataModel::g_WorkerWindowSingletonMta);
  if ( InitResultWait >= 0 )
  {
    v6 = hwnd;
    if ( SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, &ppidl) >= 0
      && SHGetKnownFolderIDList(&FOLDERID_LocalAppData, 0x4000u, 0LL, &v18) >= 0 )
    {
      v12.pidl = ppidl;
      v13 = v18;
      v12.fRecursive = 1;
      v14 = 1;
      *((_DWORD *)this + 50) = SHChangeNotifyRegister(v6, 36867, 145439, 0x404u, 2, &v12);
    }
    if ( *((_DWORD *)this + 50) )
    {
      InitResultWait = 0;
    }
    else
    {
      LastError = GetLastError();
      InitResultWait = LastError;
      if ( LastError > 0 )
        InitResultWait = (unsigned __int16)LastError | 0x80070000;
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *p_TlsValue;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    LODWORD(pshcne) = InitResultWait;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      &WPP_9040059a3b15838806c919a90757274d_Traceguids,
      &asc_180323D40[v9],
      this,
      pshcne);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return (unsigned int)InitResultWait;
}
