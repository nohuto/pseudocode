/*
 * XREFs of ?Register@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800B3E88
 * Callers:
 *     ?OnResuming@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAUIInspectable@@0@Z @ 0x1800B3980 (-OnResuming@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAUIInspectable@.c)
 *     ?OnSingletonInit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAJXZ @ 0x1800B3B20 (-OnSingletonInit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayNotifyImpl::Register(
        SystemSettings::NotificationsDataModel::CTrayNotifyImpl *this)
{
  RTL_SRWLOCK *v2; // rdi
  HRESULT Instance; // eax
  unsigned __int32 v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (RTL_SRWLOCK *)((char *)this + 16);
  AcquireSRWLockExclusive((PSRWLOCK)this + 2);
  if ( !*((_QWORD *)this + 4) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
    Instance = CoCreateInstance(
                 &CLSID_TrayNotify,
                 0LL,
                 4u,
                 &GUID_d133ce13_3537_48ba_93a7_afcd5d2053b4,
                 (LPVOID *)this + 4);
    v4 = Instance;
    if ( Instance < 0 )
    {
      v5 = 196LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
        (const char *)(unsigned int)Instance);
      goto LABEL_9;
    }
  }
  if ( !*((_DWORD *)this + 6) )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, SystemSettings::NotificationsDataModel::CTrayNotifyImpl *))(**((_QWORD **)this + 4) + 24LL))(
                 *((_QWORD *)this + 4),
                 this);
    v4 = Instance;
    if ( Instance < 0 )
    {
      v5 = 201LL;
      goto LABEL_7;
    }
  }
  v4 = 0;
LABEL_9:
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return v4;
}
