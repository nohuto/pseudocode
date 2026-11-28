/*
 * XREFs of ?GetSharingStatus@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@QEAAJXZ @ 0x18002EB70
 * Callers:
 *     ?get_Description@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18002ED90 (-get_Description@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAPEA.c)
 *     ?IsDiscoverySet@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@IEAAJPEA_N@Z @ 0x180032948 (-IsDiscoverySet@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@IEAAJPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler::GetSharingStatus(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler *this)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPVOID ppv; // [rsp+58h] [rbp+10h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(
         &GUID_1fda955b_61ff_11da_978c_0008744faab7,
         0LL,
         1u,
         &GUID_1fda955c_61ff_11da_978c_0008744faab7,
         &ppv);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, char *, _QWORD))(*(_QWORD *)ppv + 48LL))(
           ppv,
           2LL,
           0LL,
           (char *)this + 248,
           0LL);
    v3 = v2;
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, char *, _QWORD))(*(_QWORD *)ppv + 48LL))(
             ppv,
             1LL,
             0LL,
             (char *)this + 252,
             0LL);
      v3 = v2;
      if ( v2 >= 0 )
      {
        v3 = 0;
        goto LABEL_9;
      }
      v4 = 153LL;
    }
    else
    {
      v4 = 152LL;
    }
  }
  else
  {
    v4 = 151LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v4,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.h",
    (const char *)(unsigned int)v2);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v3;
}
