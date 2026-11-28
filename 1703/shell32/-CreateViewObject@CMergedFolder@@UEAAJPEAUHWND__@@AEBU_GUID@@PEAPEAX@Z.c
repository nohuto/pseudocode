/*
 * XREFs of ?CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801978A0
 * Callers:
 *     ?CreateViewObject@CMergedFolder@@WBA@EAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801170D0 (-CreateViewObject@CMergedFolder@@WBA@EAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180197600 (-CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHCreateShellFolderView @ 0x1800C0010 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     CCategoryProvider_CreateWithParams @ 0x18020B374 (CCategoryProvider_CreateWithParams.c)
 *     ?CMergedFldrDropTarget_CreateInstance@@YAJPEAVCMergedFolder@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z @ 0x1802F0E68 (-CMergedFldrDropTarget_CreateInstance@@YAJPEAVCMergedFolder@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z.c)
 *     ?CMergedFolderViewCB_CreateInstance@@YAJPEAVCMergedFolder@@PEAPEAUIShellFolderViewCB@@@Z @ 0x1802F0F70 (-CMergedFolderViewCB_CreateInstance@@YAJPEAVCMergedFolder@@PEAPEAUIShellFolderViewCB@@@Z.c)
 *     ?_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z @ 0x1802F4C20 (-_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z.c)
 */

__int64 __fastcall CMergedFolder::CreateViewObject(
        CMergedFolder *this,
        HWND a2,
        const struct _GUID *a3,
        struct IDropTarget **a4)
{
  __int64 v6; // rax
  __int64 v10; // rax
  HRESULT Namespace; // ebx
  __int64 v12; // rax
  struct IShellFolderViewCB *v14; // [rsp+40h] [rbp-38h] BYREF
  SFV_CREATE pcsfv; // [rsp+48h] [rbp-30h] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IDropTarget.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IDropTarget.Data1 )
    v6 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IDropTarget.Data4;
  if ( !v6 )
    return (unsigned int)CMergedFldrDropTarget_CreateInstance(this, a2, a4);
  v10 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v10 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( v10 )
  {
    v12 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_ICategoryProvider.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_ICategoryProvider.Data1 )
      v12 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_ICategoryProvider.Data4;
    if ( !v12 )
    {
      pcsfv.psfvcb = 0LL;
      *(_QWORD *)&pcsfv.cbSize = &CLSID_MergedCategorizer;
      pcsfv.pshf = (IShellFolder *)&PKEY_WhichFolder;
      pcsfv.psvOuter = (IShellView *)&GUID_NULL;
      return (unsigned int)CCategoryProvider_CreateWithParams(this, a2, a3, &pcsfv, this, a3, a4);
    }
    Namespace = CMergedFolder::_FindNamespace(
                  this,
                  0x400u,
                  0x400u,
                  (unsigned int)a4,
                  (struct CMergedFldrNamespace **)&v14);
    if ( Namespace >= 0 )
      return (unsigned int)(*((__int64 (__fastcall **)(struct IShellFolderViewCBVtbl *, HWND, const struct _GUID *, struct IDropTarget **))v14->lpVtbl->MessageSFVCB
                            + 8))(
                             v14->lpVtbl,
                             a2,
                             a3,
                             a4);
  }
  else
  {
    Namespace = CMergedFolderViewCB_CreateInstance(this, &v14);
    if ( Namespace >= 0 )
    {
      pcsfv.cbSize = 32;
      memset(&pcsfv.pshf, 0, 24);
      if ( this )
        pcsfv.pshf = (IShellFolder *)((char *)this + 16);
      else
        pcsfv.pshf = 0LL;
      pcsfv.psfvcb = v14;
      Namespace = SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
      ((void (__fastcall *)(struct IShellFolderViewCB *))v14->lpVtbl[2].MessageSFVCB)(v14);
    }
  }
  return (unsigned int)Namespace;
}
