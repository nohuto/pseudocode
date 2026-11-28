/*
 * XREFs of ?v_CreateViewObject@CPublishedItemsFolder@@EEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180370800
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHCreateShellFolderView @ 0x18008AE40 (SHCreateShellFolderView.c)
 *     ??1?$CComPtr@UIShellView@@@ATL@@QEAA@XZ @ 0x18008DF94 (--1-$CComPtr@UIShellView@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z @ 0x18010B99C (--$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     SHCreateDelegatingTransfer @ 0x1802FFB10 (SHCreateDelegatingTransfer.c)
 *     ??0CPublishedItemsFolderViewCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@_N@Z @ 0x18036C1F4 (--0CPublishedItemsFolderViewCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@_N@Z.c)
 *     ?_IsOnline@CPublishedItemsFolder@@AEAA_NXZ @ 0x18036FDB0 (-_IsOnline@CPublishedItemsFolder@@AEAA_NXZ.c)
 *     CFDFolderNotifySourceWrapper_CreateInstance @ 0x1803B99DC (CFDFolderNotifySourceWrapper_CreateInstance.c)
 */

__int64 __fastcall CPublishedItemsFolder::v_CreateViewObject(
        const struct _ITEMIDLIST_ABSOLUTE **this,
        __int64 a2,
        const struct _GUID *a3,
        void **a4)
{
  char *v4; // rdi
  __int64 v8; // rax
  HRESULT v9; // esi
  CPublishedItemsFolderViewCB *v10; // rsi
  char IsOnline; // al
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  SFV_CREATE pcsfv; // [rsp+30h] [rbp-30h] BYREF
  IShellView *ppsv; // [rsp+50h] [rbp-10h] BYREF

  v4 = 0LL;
  *a4 = 0LL;
  v8 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_000214e3_0000_0000_c000_000000000046.Data1;
  v9 = -2147467262;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_000214e3_0000_0000_c000_000000000046.Data1 )
    v8 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_000214e3_0000_0000_c000_000000000046.Data4;
  if ( !v8 )
  {
    memset(&pcsfv.pshf, 0, 24);
    pcsfv.cbSize = 32;
    v10 = (CPublishedItemsFolderViewCB *)DirectUI::HAllocAndZero((DirectUI *)0x58);
    if ( v10 )
    {
      IsOnline = CPublishedItemsFolder::_IsOnline((CPublishedItemsFolder *)(this - 6));
      pcsfv.psfvcb = (IShellFolderViewCB *)CPublishedItemsFolderViewCB::CPublishedItemsFolderViewCB(
                                             v10,
                                             this[17],
                                             IsOnline);
    }
    else
    {
      pcsfv.psfvcb = 0LL;
    }
    (**(void (__fastcall ***)(_QWORD, GUID *, IShellFolder **))*(this - 3))(
      *(this - 3),
      &GUID_000214e6_0000_0000_c000_000000000046,
      &pcsfv.pshf);
    ppsv = 0LL;
    v9 = SHCreateShellFolderView(&pcsfv, &ppsv);
    if ( v9 >= 0 )
      v9 = ((__int64 (__fastcall *)(IShellView *, const struct _GUID *, void **))ppsv->lpVtbl->QueryInterface)(
             ppsv,
             a3,
             a4);
    SafeRelease<IViewSettings>((__int64 *)&pcsfv.pshf);
    SafeRelease<IShellFolderViewCB>((CBaseShellFolderViewCB **)&pcsfv.psfvcb);
    ATL::CComPtr<IShellView>::~CComPtr<IShellView>((CDefView **)&ppsv);
    return (unsigned int)v9;
  }
  v12 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_dc0ac42a_141e_4876_9c43_824829440de0.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_dc0ac42a_141e_4876_9c43_824829440de0.Data1 )
    v12 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_dc0ac42a_141e_4876_9c43_824829440de0.Data4;
  if ( !v12 )
    return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*(this - 3))(
                           *(this - 3),
                           a3,
                           a4);
  v13 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd.Data1 )
    v13 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd.Data4;
  if ( !v13 )
    return (unsigned int)CFDFolderNotifySourceWrapper_CreateInstance(this, a3, a4);
  v15 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_ITransferSource.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_ITransferSource.Data1 )
    v15 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_ITransferSource.Data4;
  if ( !v15 )
  {
    if ( this != (const struct _ITEMIDLIST_ABSOLUTE **)48 )
      v4 = (char *)(this + 2);
    return (unsigned int)SHCreateDelegatingTransfer((__int64)v4, 0, a2, (__int64)a3, a4);
  }
  v16 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IFrameLayoutDefinitionFactory.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IFrameLayoutDefinitionFactory.Data1 )
    v16 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IFrameLayoutDefinitionFactory.Data4;
  if ( !v16 )
    return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*(this - 3))(
                           *(this - 3),
                           a3,
                           a4);
  return (unsigned int)v9;
}
