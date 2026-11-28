/*
 * XREFs of ?_InnerObjectDeepQueryInterface@CDUIViewFrame@@CAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180120754
 * Callers:
 *     ?_ModuleEntryClearCB@CDUIViewFrame@@CAHPEAUMODULEENTRY@@PEAX@Z @ 0x1801201C0 (-_ModuleEntryClearCB@CDUIViewFrame@@CAHPEAUMODULEENTRY@@PEAX@Z.c)
 *     ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x180120400 (-_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ?GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z @ 0x180113800 (-GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z.c)
 *     ?QueryInterface@ElementWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180120B70 (-QueryInterface@ElementWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@ElementWrapper@@UEAAKXZ @ 0x180120B90 (-Release@ElementWrapper@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::_InnerObjectDeepQueryInterface(
        struct IUnknown *a1,
        const struct _GUID *a2,
        void **a3)
{
  int v4; // ebx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  int v7; // eax
  struct IUnknown *UnknownFromElement; // rax
  void (*v9)(void); // rax
  ElementWrapper *v10; // [rsp+20h] [rbp-28h] BYREF
  struct DirectUI::Element *v11; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0LL;
  v4 = -2147024809;
  if ( a1 )
  {
    QueryInterface = a1->lpVtbl->QueryInterface;
    v7 = (char *)QueryInterface == (char *)ElementWrapper::QueryInterface
       ? ElementWrapper::QueryInterface((ElementWrapper *)a1, &GUID_b8c7036c_8d15_456d_84f5_82fb5b1ae6a5, (void **)&v10)
       : ((__int64 (__fastcall *)(struct IUnknown *, GUID *, ElementWrapper **))QueryInterface)(
           a1,
           &GUID_b8c7036c_8d15_456d_84f5_82fb5b1ae6a5,
           &v10);
    v4 = v7;
    if ( v7 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(ElementWrapper *, struct DirectUI::Element **))(*(_QWORD *)v10 + 24LL))(v10, &v11);
      if ( v4 >= 0 )
      {
        UnknownFromElement = CElementWithIUnknown::GetUnknownFromElement(v11);
        if ( UnknownFromElement )
          v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))UnknownFromElement->lpVtbl->QueryInterface)(
                 UnknownFromElement,
                 &GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7,
                 a3);
        else
          v4 = -2147467262;
      }
      v9 = *(void (**)(void))(*(_QWORD *)v10 + 16LL);
      if ( (char *)v9 == (char *)ElementWrapper::Release )
        ElementWrapper::Release(v10);
      else
        v9();
    }
  }
  return (unsigned int)v4;
}
