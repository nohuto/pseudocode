/*
 * XREFs of ?QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18007AB30
 * Callers:
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18007ACD0 (-Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 *     ?Read@CDUIViewFrame@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x1800F4FA0 (-Read@CDUIViewFrame@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18007A9D4 (-_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ??0CCallbackPropertyBag@@QEAA@P6AX_JPEBG@Z0PEAUIPropertyBag@@@Z @ 0x18007D0DC (--0CCallbackPropertyBag@@QEAA@P6AX_JPEBG@Z0PEAUIPropertyBag@@@Z.c)
 *     ?QueryInterface@CCallbackPropertyBag@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007D130 (-QueryInterface@CCallbackPropertyBag@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall CDUIViewFrame::QueryService(IUnknown **this, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  __int64 v7; // rax
  IUnknown *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  int result; // eax
  CCallbackPropertyBag *v14; // rcx
  __int64 (__fastcall *v15)(CCallbackPropertyBag *__hidden, const struct _GUID *, void **); // rax
  CCallbackPropertyBag *v16; // rax
  void (*v17)(__int64, const unsigned __int16 *); // rdx
  void *v18; // rcx
  __int64 v19; // rbx
  void *ppv; // [rsp+20h] [rbp-38h] BYREF

  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFrameManager.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFrameManager.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFrameManager.Data4;
  v8 = 0LL;
  if ( !v7 )
    return QISearch(this - 6, &stru_1804E2F80, a3, a4);
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFrameManager.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFrameManager.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFrameManager.Data4;
  if ( !v9 )
    return QISearch(this - 6, &stru_1804E2F80, a3, a4);
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_PerLayoutPropertyBag.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_PerLayoutPropertyBag.Revision )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_PerLayoutPropertyBag.SubAuthority;
  if ( v10 )
  {
    v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1 )
      v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data4;
    if ( !v11 )
      return CDUIViewFrame::_GetPerBrowserPropertyBag((CDUIViewFrame *)(this - 6), a2, a3, a4);
    v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_PerNamespaceIDPropertyBag.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_PerNamespaceIDPropertyBag.Revision )
      v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_PerNamespaceIDPropertyBag.SubAuthority;
    if ( v12 )
      return IUnknown_QueryService(*(this - 5), a2, a3, a4);
    else
      return CDUIViewFrame::_GetPerBrowserPropertyBag((CDUIViewFrame *)(this - 6), a2, a3, a4);
  }
  else
  {
    if ( this[28] )
      goto LABEL_21;
    result = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
    if ( result >= 0 )
    {
      v16 = (CCallbackPropertyBag *)DirectUI::HAllocAndZero((DirectUI *)0x28);
      if ( v16 )
        v8 = (IUnknown *)CCallbackPropertyBag::CCallbackPropertyBag(
                           v16,
                           v17,
                           (__int64)(this - 6),
                           (struct IPropertyBag *)ppv);
      v18 = ppv;
      this[28] = v8;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
      v19 = -(__int64)v8;
      result = v19 == 0 ? 0x8007000E : 0;
      if ( v19 )
      {
LABEL_21:
        v14 = (CCallbackPropertyBag *)this[28];
        v15 = **(__int64 (__fastcall ***)(CCallbackPropertyBag *__hidden, const struct _GUID *, void **))v14;
        if ( v15 == CCallbackPropertyBag::QueryInterface )
          return CCallbackPropertyBag::QueryInterface(v14, a3, a4);
        else
          return v15(v14, a3, a4);
      }
    }
  }
  return result;
}
