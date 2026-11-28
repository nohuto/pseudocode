/*
 * XREFs of ?EndSubItemEdit@CSummaryPage@@UEAAJHHHPEAUIPropertyControl@@@Z @ 0x1803A5AB0
 * Callers:
 *     <none>
 * Callees:
 *     IUnknown_GetPropVariant @ 0x18003FD64 (IUnknown_GetPropVariant.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetItemData@CSummaryPage@@AEAAJHPEAPEAUPROPLISTVIEWDATA@@@Z @ 0x1803A6918 (-_GetItemData@CSummaryPage@@AEAAJHPEAPEAUPROPLISTVIEWDATA@@@Z.c)
 */

__int64 __fastcall CSummaryPage::EndSubItemEdit(
        CSummaryPage *this,
        int a2,
        __int64 a3,
        int a4,
        struct IPropertyControl *a5)
{
  WPARAM v7; // r15
  IUnknown **v8; // rdi
  HWND v9; // rcx
  HWND v10; // rbx
  HWND Parent; // rax
  LPVOID pv; // [rsp+20h] [rbp-81h] BYREF
  IUnknown *v14; // [rsp+28h] [rbp-79h] BYREF
  IUnknown *punk; // [rsp+30h] [rbp-71h] BYREF
  LPARAM lParam; // [rsp+40h] [rbp-61h] BYREF
  int v17; // [rsp+48h] [rbp-59h]
  LPVOID v18; // [rsp+58h] [rbp-49h]
  int v19; // [rsp+A0h] [rbp-1h] BYREF
  PROPVARIANT pvar; // [rsp+A8h] [rbp+7h] BYREF

  v7 = a2;
  (*(void (__fastcall **)(struct IPropertyControl *))(*(_QWORD *)a5 + 104LL))(a5);
  if ( !a4
    && (*(int (__fastcall **)(struct IPropertyControl *, int *))(*(_QWORD *)a5 + 152LL))(a5, &v19) >= 0
    && v19
    && (int)CSummaryPage::_GetItemData((CSummaryPage *)((char *)this - 16), v7, (struct PROPLISTVIEWDATA **)&pv) >= 0
    && (*(int (__fastcall **)(struct IPropertyControl *, GUID *, IUnknown **))(*(_QWORD *)a5 + 128LL))(
         a5,
         &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
         &v14) >= 0 )
  {
    if ( (*(int (__fastcall **)(struct IPropertyControl *, GUID *, IUnknown **))(*(_QWORD *)a5 + 128LL))(
           a5,
           &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
           &punk) >= 0 )
    {
      v8 = (IUnknown **)pv;
      IUnknown_Set((IUnknown **)pv + 3, punk);
      IUnknown_Set(v8 + 2, v14);
      *((_BYTE *)v8 + 40) = 1;
      memset(&pvar, 0, sizeof(pvar));
      if ( (int)IUnknown_GetPropVariant(v14, &pvar) >= 0 )
      {
        if ( ((int (__fastcall *)(IUnknown *, PROPVARIANT *, _QWORD, LPVOID *))(*v8)->lpVtbl[7].AddRef)(
               *v8,
               &pvar,
               0LL,
               &pv) >= 0 )
        {
          v9 = (HWND)*((_QWORD *)this + 9);
          v18 = pv;
          v17 = 1;
          SendMessageW(v9, 0x1074u, v7, (LPARAM)&lParam);
          CoTaskMemFree(pv);
        }
        PropVariantClear(&pvar);
      }
      v10 = (HWND)*((_QWORD *)this + 8);
      Parent = GetParent(v10);
      SendMessageW(Parent, 0x468u, (WPARAM)v10, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    ((void (__fastcall *)(IUnknown *))v14->lpVtbl->Release)(v14);
  }
  return 0LL;
}
