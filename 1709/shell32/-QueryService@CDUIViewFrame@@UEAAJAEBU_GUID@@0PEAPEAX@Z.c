/*
 * XREFs of ?QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006E130
 * Callers:
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18006DE30 (-Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 *     ?Read@CDUIViewFrame@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x1800F93E0 (-Read@CDUIViewFrame@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006E014 (-_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ??0CCallbackPropertyBag@@QEAA@P6AX_JPEBG@Z0PEAUIPropertyBag@@@Z @ 0x180070074 (--0CCallbackPropertyBag@@QEAA@P6AX_JPEBG@Z0PEAUIPropertyBag@@@Z.c)
 *     ?QueryInterface@CCallbackPropertyBag@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800700C0 (-QueryInterface@CCallbackPropertyBag@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

int __fastcall CDUIViewFrame::QueryService(IUnknown **this, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  int result; // eax
  CCallbackPropertyBag *v13; // rcx
  __int64 (__fastcall *v14)(CCallbackPropertyBag *__hidden, const struct _GUID *, void **); // rax
  CCallbackPropertyBag *v15; // rax
  void (*v16)(__int64, const unsigned __int16 *); // rdx
  CCallbackPropertyBag *v17; // rdi
  void *v18; // rcx
  void *ppv; // [rsp+20h] [rbp-38h] BYREF

  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFrameManager.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFrameManager.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFrameManager.Data4;
  if ( !v7 )
    return QISearch(this - 6, &stru_1804E3DD0, a3, a4);
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFrameManager.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFrameManager.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFrameManager.Data4;
  if ( !v8 )
    return QISearch(this - 6, &stru_1804E3DD0, a3, a4);
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_PerLayoutPropertyBag.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_PerLayoutPropertyBag.Revision )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_PerLayoutPropertyBag.SubAuthority;
  if ( v9 )
  {
    v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1 )
      v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data4;
    if ( !v10 )
      return CDUIViewFrame::_GetPerBrowserPropertyBag((CDUIViewFrame *)(this - 6), a2, a3, a4);
    v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_PerNamespaceIDPropertyBag.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_PerNamespaceIDPropertyBag.Revision )
      v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_PerNamespaceIDPropertyBag.SubAuthority;
    if ( v11 )
      return IUnknown_QueryService(*(this - 5), a2, a3, a4);
    else
      return CDUIViewFrame::_GetPerBrowserPropertyBag((CDUIViewFrame *)(this - 6), a2, a3, a4);
  }
  else if ( this[28]
         || (result = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv), result >= 0)
         && ((v15 = (CCallbackPropertyBag *)DirectUI::HAllocAndZero((DirectUI *)0x28)) == 0LL
           ? (v17 = 0LL)
           : (v17 = CCallbackPropertyBag::CCallbackPropertyBag(
                      v15,
                      v16,
                      (__int64)(this - 6),
                      (struct IPropertyBag *)ppv)),
             v18 = ppv,
             this[28] = (IUnknown *)v17,
             (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18),
             result = v17 == 0LL ? 0x8007000E : 0,
             v17) )
  {
    v13 = (CCallbackPropertyBag *)this[28];
    v14 = **(__int64 (__fastcall ***)(CCallbackPropertyBag *__hidden, const struct _GUID *, void **))v13;
    if ( v14 == CCallbackPropertyBag::QueryInterface )
      return CCallbackPropertyBag::QueryInterface(v13, a3, a4);
    else
      return v14(v13, a3, a4);
  }
  return result;
}
