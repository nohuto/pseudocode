/*
 * XREFs of ?_SetItemDetails@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z @ 0x18036C40C
 * Callers:
 *     ?_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z @ 0x1803676B0 (-_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterr.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     GetParentAndChildIDListFromItem @ 0x1800CA058 (GetParentAndChildIDListFromItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     CreateInfoTipFromItem2 @ 0x18025DAB0 (CreateInfoTipFromItem2.c)
 */

__int64 __fastcall ConfirmationInterruptElement::_SetItemDetails(
        ConfirmationInterruptElement *this,
        struct IShellItem *a2)
{
  int ParentAndChildIDListFromItem; // ebx
  void *v5; // rdi
  const unsigned __int16 *v6; // rbx
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  struct _ITEMID_CHILD *v9; // rcx
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  struct _ITEMID_CHILD *v12; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  struct IShellFolder *v14; // [rsp+48h] [rbp-18h] BYREF

  ppv = 0LL;
  v12 = 0LL;
  v14 = 0LL;
  ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                   a2,
                                   (__int64)&GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                                   &v14,
                                   (LPVOID *)&v12);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    if ( (int)CreateInfoTipFromItem2(
                v14,
                (const ITEMIDLIST *)v12,
                (__int64)&PKEY_PropList_FileOperationPrompt,
                0LL,
                &GUID_00021500_0000_0000_c000_000000000046,
                &ppv) >= 0
      || ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, void **))a2->lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_SFUIObject,
           &GUID_00021500_0000_0000_c000_000000000046,
           &ppv) >= 0 )
    {
      pv = 0LL;
      v5 = ppv;
      CoTaskMemFree(0LL);
      if ( (*(int (__fastcall **)(void *, _QWORD, LPVOID *))(*(_QWORD *)v5 + 24LL))(v5, 0LL, &pv) < 0 )
      {
        ParentAndChildIDListFromItem = 0;
      }
      else
      {
        v6 = (const unsigned __int16 *)pv;
        v7 = StrToID(L"eltItemProps");
        Descendent = DirectUI::Element::FindDescendent(this, v7);
        ParentAndChildIDListFromItem = DirectUI::Element::SetContentString(Descendent, v6);
      }
      CoTaskMemFree(pv);
    }
    else
    {
      ParentAndChildIDListFromItem = 0;
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
  v9 = v12;
  v12 = 0LL;
  CoTaskMemFree(v9);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppv);
  return (unsigned int)ParentAndChildIDListFromItem;
}
