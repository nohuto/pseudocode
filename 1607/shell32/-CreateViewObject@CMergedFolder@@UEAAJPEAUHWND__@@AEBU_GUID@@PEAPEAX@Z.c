/*
 * XREFs of ?CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18024E700
 * Callers:
 *     ?CreateViewObject@CMergedFolder@@WBA@EAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801B7F60 (-CreateViewObject@CMergedFolder@@WBA@EAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180258DD0 (-CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHCreateShellFolderView @ 0x18008AE40 (SHCreateShellFolderView.c)
 *     CCategoryProvider_CreateWithParams @ 0x18015D754 (CCategoryProvider_CreateWithParams.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CMergedFldrDropTarget_CreateInstance@@YAJPEAVCMergedFolder@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z @ 0x180386964 (-CMergedFldrDropTarget_CreateInstance@@YAJPEAVCMergedFolder@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z.c)
 *     ?CMergedFolderViewCB_CreateInstance@@YAJPEAVCMergedFolder@@PEAPEAUIShellFolderViewCB@@@Z @ 0x180386A78 (-CMergedFolderViewCB_CreateInstance@@YAJPEAVCMergedFolder@@PEAPEAUIShellFolderViewCB@@@Z.c)
 *     ?_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z @ 0x18038A81C (-_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z.c)
 */

__int64 __fastcall CMergedFolder::CreateViewObject(
        IUnknown *this,
        HWND a2,
        struct _GUID *riid,
        struct IDropTarget **ppv)
{
  __int64 v6; // rax
  __int64 v10; // rax
  HRESULT Namespace; // ebx
  __int64 v12; // rax
  struct IShellFolderViewCB *v14; // [rsp+40h] [rbp-38h] BYREF
  SFV_CREATE pcsfv; // [rsp+48h] [rbp-30h] BYREF

  *ppv = 0LL;
  v6 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IDropTarget.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IDropTarget.Data1 )
    v6 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IDropTarget.Data4;
  if ( !v6 )
    return (unsigned int)CMergedFldrDropTarget_CreateInstance((struct CMergedFolder *)this, a2, ppv);
  v10 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v10 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( v10 )
  {
    v12 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_ICategoryProvider.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_ICategoryProvider.Data1 )
      v12 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_ICategoryProvider.Data4;
    if ( !v12 )
    {
      pcsfv.psfvcb = 0LL;
      *(_QWORD *)&pcsfv.cbSize = &CLSID_MergedCategorizer;
      pcsfv.pshf = (IShellFolder *)&PKEY_WhichFolder;
      pcsfv.psvOuter = (IShellView *)&GUID_NULL;
      return (unsigned int)CCategoryProvider_CreateWithParams(
                             &CLSID_MergedCategorizer,
                             (struct _tagpropertykey *)&PKEY_WhichFolder,
                             0LL,
                             (struct tagCATLIST *)&pcsfv,
                             this,
                             riid,
                             (void **)ppv);
    }
    Namespace = CMergedFolder::_FindNamespace(
                  (CMergedFolder *)this,
                  0x400u,
                  0x400u,
                  (unsigned int)ppv,
                  (struct CMergedFldrNamespace **)&v14);
    if ( Namespace >= 0 )
      return (unsigned int)(*((__int64 (__fastcall **)(struct IShellFolderViewCBVtbl *, HWND, struct _GUID *, struct IDropTarget **))v14->lpVtbl->MessageSFVCB
                            + 8))(
                             v14->lpVtbl,
                             a2,
                             riid,
                             ppv);
  }
  else
  {
    Namespace = CMergedFolderViewCB_CreateInstance((struct CMergedFolder *)this, &v14);
    if ( Namespace >= 0 )
    {
      pcsfv.cbSize = 32;
      memset(&pcsfv.pshf, 0, 24);
      if ( this )
        pcsfv.pshf = (IShellFolder *)&this[2];
      else
        pcsfv.pshf = 0LL;
      pcsfv.psfvcb = v14;
      Namespace = SHCreateShellFolderView(&pcsfv, (IShellView **)ppv);
      ((void (__fastcall *)(struct IShellFolderViewCB *))v14->lpVtbl[2].MessageSFVCB)(v14);
    }
  }
  return (unsigned int)Namespace;
}
