/*
 * XREFs of ?GetContextMenu@CFSFolder@@UEAAJPEAUHWND__@@PEAUIShellItemArray@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18043AA10
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x18002E18C (-IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180030CC0 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     BindCtx_RegisterUIWindow_3 @ 0x180439918 (BindCtx_RegisterUIWindow_3.c)
 */

__int64 __fastcall CFSFolder::GetContextMenu(
        CFSFolder *this,
        __int64 a2,
        struct IShellItemArray *a3,
        struct IBindCtx *a4,
        const struct _GUID *a5,
        void **a6)
{
  int v9; // ebx
  struct IBindCtx *v10; // rdx
  struct IUnknown *v12; // [rsp+30h] [rbp-20h] BYREF
  struct IBindCtx *v13; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h] BYREF

  *a6 = 0LL;
  v9 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))a3->lpVtbl->GetItemAt)(a3, 0LL, &v14);
  if ( v9 >= 0 )
  {
    v13 = 0LL;
    if ( !a2 || (BindCtx_RegisterUIWindow_3(a4, a2, &v13), (v10 = v13) == 0LL) )
      v10 = a4;
    v9 = (*(__int64 (__fastcall **)(__int64, struct IBindCtx *, const GUID *, GUID *, struct IUnknown **))(*(_QWORD *)v14 + 24LL))(
           v14,
           v10,
           &BHID_SFUIObject,
           &GUID_000214e4_0000_0000_c000_000000000046,
           &v12);
    if ( v9 >= 0 )
    {
      v9 = IUnknown_SetSelection(v12, a3);
      if ( v9 >= 0 )
        v9 = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v12->lpVtbl->QueryInterface)(
               v12,
               a5,
               a6);
      ((void (__fastcall *)(struct IUnknown *))v12->lpVtbl->Release)(v12);
    }
    SafeRelease<IBindCtx>((CThreadBindCtx **)&v13);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v9;
}
