/*
 * XREFs of ?CreateViewObject@CLayoutFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180042070
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CLayoutDefinition@@UEAAKXZ @ 0x180041850 (-Release@CLayoutDefinition@@UEAAKXZ.c)
 *     ??0CLayoutDefinition@@QEAA@PEAUIStream@@PEAVCLayoutFolder@@@Z @ 0x18004190C (--0CLayoutDefinition@@QEAA@PEAUIStream@@PEAVCLayoutFolder@@@Z.c)
 *     ?_EnsureLayoutStream@CLayoutFolder@@AEAAJXZ @ 0x1800423C8 (-_EnsureLayoutStream@CLayoutFolder@@AEAAJXZ.c)
 *     ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ @ 0x18004251C (-_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ.c)
 *     ?CLayoutFolderCB_CreateInstance@@YAJPEAVCLayoutFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEBGPEAPEAUIShellFolderViewCB@@@Z @ 0x180043C50 (-CLayoutFolderCB_CreateInstance@@YAJPEAVCLayoutFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEBG.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHCreateShellFolderView @ 0x1800D8B60 (SHCreateShellFolderView.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CLayoutFolder::CreateViewObject(unsigned __int64 this, HWND a2, const struct _GUID *a3, void **a4)
{
  __int64 v6; // rax
  __int64 v8; // rax
  HRESULT Instance; // esi
  unsigned __int64 v11; // rdx
  CLayoutDefinition *v12; // rax
  CLayoutDefinition *v13; // rbx
  struct CLayoutFolder *v14; // rdi
  const struct _ITEMIDLIST_ABSOLUTE *v15; // rdx
  SFV_CREATE pcsfv; // [rsp+30h] [rbp-58h] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v6 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( v6 )
  {
    v8 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IFrameLayoutDefinition.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IFrameLayoutDefinition.Data1 )
      v8 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IFrameLayoutDefinition.Data4;
    if ( v8 )
    {
      return (unsigned int)-2147467262;
    }
    else
    {
      Instance = CLayoutFolder::_EnsureLayoutStream((CLayoutFolder *)(this - 40));
      if ( Instance >= 0 )
      {
        v12 = (CLayoutDefinition *)DirectUI::HAllocAndZero((DirectUI *)0x30, v11);
        if ( v12 )
          v13 = CLayoutDefinition::CLayoutDefinition(
                  v12,
                  *(struct IStream **)(this + 680),
                  (struct CLayoutFolder *)(this - 40));
        else
          v13 = 0LL;
        if ( v13 )
        {
          Instance = QISearch(v13, &stru_180615790, a3, a4);
          CLayoutDefinition::Release(v13);
        }
        else
        {
          return (unsigned int)-2147024882;
        }
      }
    }
  }
  else
  {
    v14 = (struct CLayoutFolder *)(this - 40);
    Instance = CLayoutFolder::_EnsureOwnProperties((CLayoutFolder *)(this - 40));
    if ( Instance >= 0 )
    {
      v15 = *(const struct _ITEMIDLIST_ABSOLUTE **)(this + 64);
      pcsfv.cbSize = 32;
      memset(&pcsfv.pshf, 0, 24);
      Instance = CLayoutFolderCB_CreateInstance(
                   v14,
                   v15,
                   (const struct _GUID *)(this + 656),
                   (OLECHAR *)(this + 1730),
                   &pcsfv.psfvcb);
      if ( Instance >= 0 )
      {
        pcsfv.pshf = (IShellFolder *)(this & -(__int64)(v14 != 0LL));
        Instance = SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
        ((void (__fastcall *)(IShellFolderViewCB *))pcsfv.psfvcb->lpVtbl[2].MessageSFVCB)(pcsfv.psfvcb);
      }
    }
  }
  return (unsigned int)Instance;
}
