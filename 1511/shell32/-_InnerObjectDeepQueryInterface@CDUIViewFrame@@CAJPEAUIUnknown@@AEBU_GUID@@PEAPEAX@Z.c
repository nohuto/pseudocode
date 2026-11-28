/*
 * XREFs of ?_InnerObjectDeepQueryInterface@CDUIViewFrame@@CAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A8F70
 * Callers:
 *     ?_ModuleEntryClearCB@CDUIViewFrame@@CAHPEAUMODULEENTRY@@PEAX@Z @ 0x1800A8880 (-_ModuleEntryClearCB@CDUIViewFrame@@CAHPEAUMODULEENTRY@@PEAX@Z.c)
 * Callees:
 *     ?GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z @ 0x1800CE650 (-GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?QueryInterface@ElementWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011A1E0 (-QueryInterface@ElementWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@ElementWrapper@@UEAAKXZ @ 0x18011A200 (-Release@ElementWrapper@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDUIViewFrame::_InnerObjectDeepQueryInterface(
        struct IUnknown *a1,
        const struct _GUID *a2,
        void **a3)
{
  int v4; // ebx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v7; // eax
  struct IUnknown *UnknownFromElement; // rax
  unsigned int (__fastcall *v9)(ElementWrapper *__hidden); // rsi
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
      v9 = *(unsigned int (__fastcall **)(ElementWrapper *__hidden))(*(_QWORD *)v10 + 16LL);
      if ( v9 == ElementWrapper::Release )
        ElementWrapper::Release(v10);
      else
        v9(v10);
    }
  }
  return (unsigned int)v4;
}
