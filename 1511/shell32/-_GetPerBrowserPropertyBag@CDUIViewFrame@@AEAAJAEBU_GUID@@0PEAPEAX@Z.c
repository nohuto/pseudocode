/*
 * XREFs of ?_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180099870
 * Callers:
 *     ?QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800994A0 (-QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800999A0 (-QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CCallbackPropertyBag@@UEAAKXZ @ 0x18009BDF0 (-Release@CCallbackPropertyBag@@UEAAKXZ.c)
 *     ?QueryInterface@CCallbackPropertyBag@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009BEB0 (-QueryInterface@CCallbackPropertyBag@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CCallbackPropertyBag@@QEAA@P6AX_JPEBG@Z0PEAUIPropertyBag@@@Z @ 0x18009BECC (--0CCallbackPropertyBag@@QEAA@P6AX_JPEBG@Z0PEAUIPropertyBag@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDUIViewFrame::_GetPerBrowserPropertyBag(
        CDUIViewFrame *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  IUnknown *v8; // rcx
  HRESULT v9; // esi
  CCallbackPropertyBag *v10; // rax
  void (*v11)(__int64, const unsigned __int16 *); // rdx
  CCallbackPropertyBag *v12; // rbx
  __int64 (__fastcall *v13)(CCallbackPropertyBag *__hidden, const struct _GUID *, void **); // rdi
  HRESULT Interface; // eax
  unsigned int (__fastcall *v15)(CCallbackPropertyBag *__hidden); // rdi
  void *ppvOut; // [rsp+20h] [rbp-38h] BYREF

  ppvOut = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_PerNamespaceIDPropertyBag.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_PerNamespaceIDPropertyBag.Revision )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_PerNamespaceIDPropertyBag.SubAuthority;
  if ( v6 )
    v8 = (IUnknown *)*((_QWORD *)this + 12);
  else
    v8 = (IUnknown *)*((_QWORD *)this + 16);
  v9 = IUnknown_QueryService(v8, a2, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppvOut);
  if ( v9 >= 0 )
  {
    v10 = (CCallbackPropertyBag *)DirectUI::HAllocAndZero((DirectUI *)0x28);
    if ( v10 )
      v12 = CCallbackPropertyBag::CCallbackPropertyBag(v10, v11, (__int64)this, (struct IPropertyBag *)ppvOut);
    else
      v12 = 0LL;
    if ( v12 )
    {
      v13 = **(__int64 (__fastcall ***)(CCallbackPropertyBag *__hidden, const struct _GUID *, void **))v12;
      if ( v13 == CCallbackPropertyBag::QueryInterface )
        Interface = CCallbackPropertyBag::QueryInterface(v12, a3, a4);
      else
        Interface = v13(v12, a3, a4);
      v9 = Interface;
      v15 = *(unsigned int (__fastcall **)(CCallbackPropertyBag *__hidden))(*(_QWORD *)v12 + 16LL);
      if ( v15 == CCallbackPropertyBag::Release )
        CCallbackPropertyBag::Release(v12);
      else
        v15(v12);
    }
    else
    {
      v9 = -2147024882;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v9;
}
