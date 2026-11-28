/*
 * XREFs of ?_IsWebfolders@@YAHPEAUIShellItem@@@Z @ 0x18018DF0C
 * Callers:
 *     ?CreateStorageHandlerViaMoniker@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z @ 0x1803F394C (-CreateStorageHandlerViaMoniker@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z.c)
 * Callees:
 *     ?SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180004284 (-SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180239CAC (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 */

__int64 __fastcall _IsWebfolders(struct IShellItem *a1)
{
  unsigned int v1; // ebx
  int v2; // edi
  __int64 v3; // rax
  struct IShellItem *v5; // [rsp+20h] [rbp-30h] BYREF
  void *v6; // [rsp+28h] [rbp-28h] BYREF
  struct _GUID v7; // [rsp+30h] [rbp-20h] BYREF

  v1 = 0;
  v2 = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem **))a1->lpVtbl->GetParent)(a1, &v5);
  if ( v2 >= 0 )
  {
    if ( (int)SHGetTargetItem(v5, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v6) >= 0 )
    {
      ((void (__fastcall *)(struct IShellItem *))v5->lpVtbl->Release)(v5);
      v2 = (*(__int64 (__fastcall **)(void *, struct IShellItem **))(*(_QWORD *)v6 + 32LL))(v6, &v5);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    if ( v2 >= 0 )
    {
      if ( (int)GetItemNamespaceCLSID(v5, &v7) >= 0 )
      {
        v3 = *(_QWORD *)&v7.Data1 - 0x11D0C265BDEADF00LL;
        if ( *(_QWORD *)&v7.Data1 == 0x11D0C265BDEADF00LL )
          v3 = *(_QWORD *)v7.Data4 - 0xFB50AC9A000EDBCLL;
        if ( !v3 )
          v1 = 1;
      }
      ((void (__fastcall *)(struct IShellItem *))v5->lpVtbl->Release)(v5);
    }
  }
  return v1;
}
