/*
 * XREFs of ?s_CreateDialogPopup@CModalDialogBase@@SAJPEAUHWND__@@W4POPUP_OPTIONS@@PEAPEAUIPopupWindow@@@Z @ 0x1804BB660
 * Callers:
 *     ?_s_CreatePopupWindow@CItemsUnavailableDialog@@CAJPEAXPEAPEAUIPopupWindow@@@Z @ 0x1802C1F2C (-_s_CreatePopupWindow@CItemsUnavailableDialog@@CAJPEAXPEAPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CModalDialogBase::s_CreateDialogPopup(__int64 a1, int a2, _QWORD *a3)
{
  HRESULT Instance; // ebx
  LPVOID ppv[5]; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
  Instance = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, ppv);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv[0] + 24LL))(ppv[0], a2 | 1u);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD *))(*(_QWORD *)ppv[0] + 72LL))(ppv[0], a1, a3);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
  return (unsigned int)Instance;
}
