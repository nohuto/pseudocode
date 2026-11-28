/*
 * XREFs of ?OnSingletonInit@CAppsFolderNotificationSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1801D9460
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?Register@?$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180062914 (-Register@-$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     ?GetInitResultWait@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ @ 0x1800655A0 (-GetInitResultWait@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAppsFolderNotificationSingleton::OnSingletonInit(
        SystemSettings::DataModel::CAppsFolderNotificationSingleton *this)
{
  int *Value; // rax
  int *p_TlsValue; // rdi
  unsigned int v4; // ecx
  char *v5; // rdx
  int InitResultWait; // ebx
  HWND v7; // rbx
  signed int LastError; // eax
  unsigned int v9; // edx
  __int64 v10; // r14
  SHChangeNotifyEntry *pshcne; // [rsp+28h] [rbp-30h]
  SHChangeNotifyEntry v13; // [rsp+30h] [rbp-28h] BYREF
  LPITEMIDLIST v14; // [rsp+3Ch] [rbp-1Ch]
  int v15; // [rsp+44h] [rbp-14h]
  DWORD v16; // [rsp+90h] [rbp+38h] BYREF
  int TlsValue; // [rsp+98h] [rbp+40h] BYREF
  LPITEMIDLIST ppidl; // [rsp+A0h] [rbp+48h] BYREF
  LPITEMIDLIST v19; // [rsp+A8h] [rbp+50h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v16 = __g_tracingTlsSlot;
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
        &WPP_8c4ac05eb9a63040441fee8c8836af33_Traceguids,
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
        &WPP_8c4ac05eb9a63040441fee8c8836af33_Traceguids,
        &asc_1803B4D00[479LL - v4],
        this);
  }
  if ( this )
    v5 = (char *)this + 168;
  else
    v5 = 0LL;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::Register(
    SystemSettings::DataModel::g_WorkerWindowSingletonMta,
    (__int64)v5);
  InitResultWait = SystemSettings::DataModel::CSingletonHelper<unsigned long>::GetInitResultWait((__int64)SystemSettings::DataModel::g_WorkerWindowSingletonMta);
  if ( InitResultWait >= 0 )
  {
    v7 = hwnd;
    if ( SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, &ppidl) >= 0
      && SHGetKnownFolderIDList(&FOLDERID_LocalAppData, 0x4000u, 0LL, &v19) >= 0 )
    {
      v13.pidl = ppidl;
      v14 = v19;
      v13.fRecursive = 1;
      v15 = 1;
      *((_DWORD *)this + 50) = SHChangeNotifyRegister(v7, 36867, 145439, 0x404u, 2, &v13);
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
    v9 = 5 * *p_TlsValue;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    LODWORD(pshcne) = InitResultWait;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      &WPP_8c4ac05eb9a63040441fee8c8836af33_Traceguids,
      &asc_1803B4D00[v10],
      this,
      pshcne);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  return (unsigned int)InitResultWait;
}
