/*
 * XREFs of ?_CreateFlyout@CWakeUI@@AEAAJXZ @ 0x180484BB8
 * Callers:
 *     ?CreateAndShow@CWakeUI@@UEAAJPEAUHWND__@@PEBGPEAUIWakeUIEvents@@@Z @ 0x180484210 (-CreateAndShow@CWakeUI@@UEAAJPEAUHWND__@@PEBGPEAUIWakeUIEvents@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWakeUI::_CreateFlyout(CWakeUI *this)
{
  HRESULT v2; // ebx
  LPVOID v3; // rdi
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v2 >= 0 )
  {
    v3 = ppv;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 9);
    v2 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, char *))(*(_QWORD *)v3 + 72LL))(
           v3,
           *((_QWORD *)this + 2),
           (char *)this + 72);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v2;
}
