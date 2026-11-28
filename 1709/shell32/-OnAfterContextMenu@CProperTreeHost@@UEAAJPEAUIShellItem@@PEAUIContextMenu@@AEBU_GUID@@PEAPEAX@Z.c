/*
 * XREFs of ?OnAfterContextMenu@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIContextMenu@@AEBU_GUID@@PEAPEAX@Z @ 0x1803A1650
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProperTreeHost::OnAfterContextMenu(
        IUnknown **this,
        struct IShellItem *a2,
        struct IContextMenu *a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  void *v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  int v14; // [rsp+40h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  ppvOut = 0LL;
  *a5 = 0LL;
  if ( a2
    && IUnknown_QueryService(this[14], &IID_IFilePickerInternal, &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa, &ppvOut) >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v6 = SHGetKnownFolderItem(
           &FOLDERID_AppsFolder,
           KF_FLAG_DEFAULT,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x73F,
        (__int64)"shell\\shell32\\propertreehost.cpp",
        (const char *)(unsigned int)v6);
LABEL_13:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      goto LABEL_16;
    }
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
    v8 = ((__int64 (__fastcall *)(struct IShellItem *, __int64 *))a2->lpVtbl->GetParent)(a2, &v12);
    v7 = v8;
    if ( v8 < 0 )
    {
      v9 = 1857LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v9,
        (__int64)"shell\\shell32\\propertreehost.cpp",
        (const char *)(unsigned int)v8);
LABEL_12:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
      goto LABEL_13;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, void *, __int64, int *))(*(_QWORD *)v12 + 56LL))(
           v12,
           ppv,
           0x10000000LL,
           &v14);
    v7 = v8;
    if ( v8 < 0 )
    {
      v9 = 1859LL;
      goto LABEL_9;
    }
    if ( !v14 )
    {
      v7 = -2147024891;
      goto LABEL_12;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  }
  v7 = -2147467263;
LABEL_16:
  v10 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v7;
}
