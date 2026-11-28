/*
 * XREFs of ?QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18010D450
 * Callers:
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18010D890 (-Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 *     ?Read@CDUIViewFrame@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x18010DCC0 (-Read@CDUIViewFrame@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?QueryInterface@CCallbackPropertyBag@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010FB30 (-QueryInterface@CCallbackPropertyBag@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CCallbackPropertyBag@@QEAA@P6AX_JPEBG@Z0PEAUIPropertyBag@@@Z @ 0x18010FB4C (--0CCallbackPropertyBag@@QEAA@P6AX_JPEBG@Z0PEAUIPropertyBag@@@Z.c)
 *     ?Release@CCallbackPropertyBag@@UEAAKXZ @ 0x18010FBA0 (-Release@CCallbackPropertyBag@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::QueryService(
        IUnknown **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  int v13; // ebx
  IUnknown **v15; // r14
  __int64 v16; // rax
  IUnknown *v17; // rcx
  HANDLE ProcessHeap; // rax
  CCallbackPropertyBag *v19; // rax
  CCallbackPropertyBag *v20; // rdi
  void *v21; // rcx
  int Interface; // eax
  unsigned int (__fastcall *v23)(CCallbackPropertyBag *__hidden); // rax
  CCallbackPropertyBag *v24; // rcx
  CCallbackPropertyBag *v25; // rax
  void (*v26)(__int64, const unsigned __int16 *); // rdx
  void *v27; // rcx
  int v28; // ebx
  void *ppvOut; // [rsp+20h] [rbp-38h] BYREF

  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFrameManager.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFrameManager.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFrameManager.Data4;
  if ( !v7 )
    return (unsigned int)QISearch(this - 6, &stru_1805A4410, a3, a4);
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFrameManager.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFrameManager.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFrameManager.Data4;
  if ( !v8 )
    return (unsigned int)QISearch(this - 6, &stru_1805A4410, a3, a4);
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_PerLayoutPropertyBag.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_PerLayoutPropertyBag.Revision )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_PerLayoutPropertyBag.SubAuthority;
  if ( v9 )
  {
    v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1 )
      v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data4;
    if ( v10 )
    {
      v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_PerNamespaceIDPropertyBag.Revision;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_PerNamespaceIDPropertyBag.Revision )
        v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_PerNamespaceIDPropertyBag.SubAuthority;
      if ( v11 )
        return (unsigned int)IUnknown_QueryService(*(this - 5), a2, a3, a4);
    }
    ppvOut = 0LL;
    v15 = this - 6;
    v16 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_PerNamespaceIDPropertyBag.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_PerNamespaceIDPropertyBag.Revision )
      v16 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_PerNamespaceIDPropertyBag.SubAuthority;
    if ( v16 )
      v17 = v15[12];
    else
      v17 = v15[16];
    v13 = IUnknown_QueryService(v17, a2, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppvOut);
    if ( v13 >= 0 )
    {
      ProcessHeap = GetProcessHeap();
      v19 = (CCallbackPropertyBag *)HeapAlloc(ProcessHeap, 8u, 0x28uLL);
      v20 = v19;
      if ( v19 )
      {
        v21 = ppvOut;
        *(_QWORD *)v19 = &CCallbackPropertyBag::`vftable';
        *((_QWORD *)v19 + 3) = CDUIViewFrame::s_PropertyWriteCallback;
        *((_DWORD *)v19 + 2) = 1;
        *((_QWORD *)v19 + 2) = v15;
        *((_QWORD *)v19 + 4) = v21;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 8LL))(v21);
      }
      else
      {
        v20 = 0LL;
      }
      if ( v20 )
      {
        if ( **(__int64 (__fastcall ***)(CCallbackPropertyBag *__hidden, const struct _GUID *, void **))v20 == CCallbackPropertyBag::QueryInterface )
          Interface = CCallbackPropertyBag::QueryInterface(v20, a3, a4);
        else
          Interface = (**(__int64 (__fastcall ***)(CCallbackPropertyBag *, const struct _GUID *, void **))v20)(
                        v20,
                        a3,
                        a4);
        v13 = Interface;
        v23 = *(unsigned int (__fastcall **)(CCallbackPropertyBag *__hidden))(*(_QWORD *)v20 + 16LL);
        if ( v23 == CCallbackPropertyBag::Release )
          CCallbackPropertyBag::Release(v20);
        else
          v23(v20);
      }
      else
      {
        v13 = -2147024882;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  else
  {
    if ( this[28] )
      goto LABEL_34;
    v13 = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppvOut);
    if ( v13 >= 0 )
    {
      v25 = (CCallbackPropertyBag *)DirectUI::HAllocAndZero((DirectUI *)0x28);
      if ( v25 )
        v25 = CCallbackPropertyBag::CCallbackPropertyBag(v25, v26, (__int64)(this - 6), (struct IPropertyBag *)ppvOut);
      v27 = ppvOut;
      this[28] = (IUnknown *)v25;
      v28 = -(v25 == 0LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
      v13 = v28 & 0x8007000E;
      if ( v13 >= 0 )
      {
LABEL_34:
        v24 = (CCallbackPropertyBag *)this[28];
        if ( **(__int64 (__fastcall ***)(CCallbackPropertyBag *__hidden, const struct _GUID *, void **))v24 == CCallbackPropertyBag::QueryInterface )
          return (unsigned int)CCallbackPropertyBag::QueryInterface(v24, a3, a4);
        else
          return (unsigned int)(**(__int64 (__fastcall ***)(CCallbackPropertyBag *, const struct _GUID *, void **))v24)(
                                 v24,
                                 a3,
                                 a4);
      }
    }
  }
  return (unsigned int)v13;
}
