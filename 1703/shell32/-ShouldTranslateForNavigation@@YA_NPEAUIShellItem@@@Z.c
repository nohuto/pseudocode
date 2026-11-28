/*
 * XREFs of ?ShouldTranslateForNavigation@@YA_NPEAUIShellItem@@@Z @ 0x1804732D4
 * Callers:
 *     SHGetTargetFolderIDList @ 0x180017884 (SHGetTargetFolderIDList.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     GetParentAndChildIDListFromItem @ 0x18008E080 (GetParentAndChildIDListFromItem.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall ShouldTranslateForNavigation(struct IShellItem *a1)
{
  bool v2; // di
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  _BYTE v5[16]; // [rsp+28h] [rbp-10h] BYREF

  v2 = 0;
  v4 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v4);
  if ( (int)GetParentAndChildIDListFromItem(a1, (__int64)&GUID_d95a2970_4f52_4ee2_a438_4f1ad881f19f, &v4, 0LL) >= 0
    && (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v4 + 24LL))(v4, v5) >= 0 )
  {
    v2 = (v5[0] & 1) != 0;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v4);
  return v2;
}
