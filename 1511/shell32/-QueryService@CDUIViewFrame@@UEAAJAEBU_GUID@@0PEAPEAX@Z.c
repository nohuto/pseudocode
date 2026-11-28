/*
 * XREFs of ?QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800999A0
 * Callers:
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180099B60 (-Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 *     ?Read@CDUIViewFrame@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x18012BC90 (-Read@CDUIViewFrame@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180099870 (-_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryInterface@CCallbackPropertyBag@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009BEB0 (-QueryInterface@CCallbackPropertyBag@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CCallbackPropertyBag@@QEAA@P6AX_JPEBG@Z0PEAUIPropertyBag@@@Z @ 0x18009BECC (--0CCallbackPropertyBag@@QEAA@P6AX_JPEBG@Z0PEAUIPropertyBag@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDUIViewFrame::QueryService(
        CDUIViewFrame *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  int v13; // esi
  __int64 (__fastcall *v15)(CCallbackPropertyBag *__hidden, const struct _GUID *, void **); // rdi
  CCallbackPropertyBag *v16; // rax
  void (*v17)(__int64, const unsigned __int16 *); // rdx
  void *v18; // rdi
  int v19; // esi
  void *ppv; // [rsp+20h] [rbp-48h] BYREF

  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFrameManager.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFrameManager.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFrameManager.Data4;
  if ( !v7 )
    return (unsigned int)QISearch((char *)this - 48, &stru_1805FE7B0, a3, a4);
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFrameManager.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFrameManager.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFrameManager.Data4;
  if ( !v8 )
    return (unsigned int)QISearch((char *)this - 48, &stru_1805FE7B0, a3, a4);
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_PerLayoutPropertyBag.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_PerLayoutPropertyBag.Revision )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_PerLayoutPropertyBag.SubAuthority;
  if ( v9 )
  {
    v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_PerBrowserPropertyBag.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_PerBrowserPropertyBag.Revision )
      v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_PerBrowserPropertyBag.SubAuthority;
    if ( !v10 )
      return (unsigned int)CDUIViewFrame::_GetPerBrowserPropertyBag((CDUIViewFrame *)((char *)this - 48), a2, a3, a4);
    v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_PerNamespaceIDPropertyBag.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_PerNamespaceIDPropertyBag.Revision )
      v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_PerNamespaceIDPropertyBag.SubAuthority;
    if ( v11 )
      return (unsigned int)IUnknown_QueryService(*((IUnknown **)this - 5), a2, a3, a4);
    else
      return (unsigned int)CDUIViewFrame::_GetPerBrowserPropertyBag((CDUIViewFrame *)((char *)this - 48), a2, a3, a4);
  }
  if ( *((_QWORD *)this + 28) )
    goto LABEL_22;
  v13 = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
  if ( v13 >= 0 )
  {
    v16 = (CCallbackPropertyBag *)DirectUI::HAllocAndZero((DirectUI *)0x28);
    if ( v16 )
      v16 = CCallbackPropertyBag::CCallbackPropertyBag(v16, v17, (__int64)this - 48, (struct IPropertyBag *)ppv);
    v18 = ppv;
    *((_QWORD *)this + 28) = v16;
    v19 = -(v16 == 0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
    v13 = v19 & 0x8007000E;
    if ( v13 >= 0 )
    {
LABEL_22:
      v15 = (__int64 (__fastcall *)(CCallbackPropertyBag *__hidden, const struct _GUID *, void **))***((_QWORD ***)this + 28);
      if ( v15 == CCallbackPropertyBag::QueryInterface )
        return (unsigned int)CCallbackPropertyBag::QueryInterface(*((CCallbackPropertyBag **)this + 28), a3, a4);
      else
        return (unsigned int)v15(*((CCallbackPropertyBag **)this + 28), a3, a4);
    }
  }
  return (unsigned int)v13;
}
