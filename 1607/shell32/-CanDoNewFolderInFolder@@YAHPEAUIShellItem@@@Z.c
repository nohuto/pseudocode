/*
 * XREFs of ?CanDoNewFolderInFolder@@YAHPEAUIShellItem@@@Z @ 0x18010A8DC
 * Callers:
 *     CanDoNewFolderInFolderFromSite @ 0x18010A7C8 (CanDoNewFolderInFolderFromSite.c)
 *     CanDoNewFolderInFolderIDList @ 0x1804F7ED4 (CanDoNewFolderInFolderIDList.c)
 * Callees:
 *     ?DoesTopViewSupportNewFolders@@YAHPEAUIShellItem@@@Z @ 0x18010A9B8 (-DoesTopViewSupportNewFolders@@YAHPEAUIShellItem@@@Z.c)
 *     ?Release@CFSTransfer@@UEAAKXZ @ 0x18017C200 (-Release@CFSTransfer@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CanDoNewFolderInFolder(struct IShellItem *a1)
{
  unsigned int v2; // edi
  void (*v3)(void); // rax
  BOOL v5; // ebx
  int v6; // [rsp+50h] [rbp+8h] BYREF
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF
  CFSTransfer *v8; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFViewObject,
         &GUID_24d16ee5_10f5_4de3_8766_d23779ba7a6d,
         &v7) < 0
    || (v5 = (*(__int64 (__fastcall **)(__int64, const WCHAR *))(*(_QWORD *)v7 + 24LL))(v7, L"Folder") == 0,
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7),
        v5) )
  {
    if ( (unsigned int)DoesTopViewSupportNewFolders(a1)
      && ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, CFSTransfer **))a1->lpVtbl->BindToHandler)(
           a1,
           0LL,
           &BHID_Transfer,
           &GUID_48addd32_3ca5_4124_abe3_b5a72531b207,
           &v8) >= 0 )
    {
      if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))a1->lpVtbl->GetAttributes)(a1, 262152LL, &v6) >= 0
        && v6 == 8 )
      {
        v2 = 1;
      }
      v3 = *(void (**)(void))(*(_QWORD *)v8 + 16LL);
      if ( (char *)v3 == (char *)CFSTransfer::Release )
        CFSTransfer::Release(v8);
      else
        v3();
    }
  }
  return v2;
}
