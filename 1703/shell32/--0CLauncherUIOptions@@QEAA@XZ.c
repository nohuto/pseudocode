/*
 * XREFs of ??0CLauncherUIOptions@@QEAA@XZ @ 0x180255960
 * Callers:
 *     ?RuntimeClassInitialize@CLauncherOptions@@QEAAJXZ @ 0x180258770 (-RuntimeClassInitialize@CLauncherOptions@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180048100 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x1804AFE24 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x1804B023C (-IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z.c)
 *     ?GetCoreWindowForCallingThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804B0570 (-GetCoreWindowForCallingThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1804B0738 (-GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 */

CLauncherUIOptions *__fastcall CLauncherUIOptions::CLauncherUIOptions(CLauncherUIOptions *this)
{
  _QWORD *v1; // rsi
  struct Microsoft::WRL::Details::ModuleBase *v3; // rcx
  signed int Error; // ebx
  CallerIdentity *v5; // rcx
  void **v6; // r8
  int CoreWindowForCallingThread; // esi
  __int64 v8; // rcx
  char v9; // si
  HWND *v10; // rdx
  bool *v11; // r8
  int CallingProcessHandle; // r14d
  int IsProcessAppContainer; // eax
  char *v14; // rcx
  _BYTE v16[8]; // [rsp+20h] [rbp-20h] BYREF
  struct _GUID hObject; // [rsp+28h] [rbp-18h] BYREF

  v1 = (_QWORD *)((char *)this + 32);
  Microsoft::WRL::FtmBase::FtmBase((CLauncherUIOptions *)((char *)this + 32));
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  Error = 0;
  *((_QWORD *)this + 8) = 1LL;
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IObjectWithWindowRect'};
  *v1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  if ( v3 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)hObject.Data4 = 0LL;
  *(_QWORD *)this = &CLauncherUIOptions::`vftable';
  *(_QWORD *)&hObject.Data1 = 0LL;
  *((_QWORD *)this + 1) = &CLauncherUIOptions::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &CLauncherUIOptions::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 3) = &CLauncherUIOptions::`vftable'{for `IObjectWithWindowRect'};
  *v1 = &CLauncherUIOptions::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 22) = 0;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&hObject);
  CoreWindowForCallingThread = CallerIdentity::GetCoreWindowForCallingThread(v5, &hObject, v6);
  if ( CoreWindowForCallingThread >= 0 )
    CoreWindowForCallingThread = (*(__int64 (__fastcall **)(_QWORD, unsigned __int8 *))(**(_QWORD **)&hObject.Data1
                                                                                      + 24LL))(
                                   *(_QWORD *)&hObject.Data1,
                                   hObject.Data4);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&hObject);
  *((_DWORD *)this + 27) = CoreWindowForCallingThread;
  if ( CoreWindowForCallingThread == -2147023728 )
  {
    v16[0] = 0;
    *(_QWORD *)&hObject.Data1 = 0LL;
    v9 = 0;
    CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(v8, 0LL, &hObject);
    if ( CallingProcessHandle >= 0 )
    {
      IsProcessAppContainer = CallerIdentity::IsProcessAppContainer(*(CallerIdentity **)&hObject.Data1, v16, v11);
      v9 = v16[0];
      CallingProcessHandle = IsProcessAppContainer;
    }
    v14 = *(char **)&hObject.Data1;
    *(_QWORD *)&hObject.Data1 = 0LL;
    if ( (unsigned __int64)(v14 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v14);
    if ( CallingProcessHandle >= 0 && !v9 )
      *((_DWORD *)this + 27) = CallerIdentity::GetCoreWindowHandleForCurrentThread((CallerIdentity *)hObject.Data4, v10);
  }
  if ( *((int *)this + 27) >= 0 )
  {
    if ( !GetWindowRect(*(HWND *)hObject.Data4, (LPRECT)((char *)this + 92)) )
      Error = ResultFromKnownLastError();
    *((_DWORD *)this + 27) = Error;
  }
  return this;
}
