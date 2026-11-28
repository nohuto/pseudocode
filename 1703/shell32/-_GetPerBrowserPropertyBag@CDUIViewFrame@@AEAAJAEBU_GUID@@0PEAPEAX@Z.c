/*
 * XREFs of ?_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18007A9D4
 * Callers:
 *     ?QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18007A770 (-QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18007AB30 (-QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?Release@CCallbackPropertyBag@@UEAAKXZ @ 0x18007D090 (-Release@CCallbackPropertyBag@@UEAAKXZ.c)
 *     ?QueryInterface@CCallbackPropertyBag@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007D130 (-QueryInterface@CCallbackPropertyBag@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::_GetPerBrowserPropertyBag(
        CDUIViewFrame *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  IUnknown *v8; // rcx
  HRESULT v9; // edi
  HANDLE ProcessHeap; // rax
  CCallbackPropertyBag *v11; // rax
  CCallbackPropertyBag *v12; // rbx
  void *v13; // rcx
  __int64 (__fastcall *v14)(CCallbackPropertyBag *__hidden, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  unsigned int (__fastcall *v16)(CCallbackPropertyBag *__hidden); // rax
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
    ProcessHeap = GetProcessHeap();
    v11 = (CCallbackPropertyBag *)HeapAlloc(ProcessHeap, 8u, 0x28uLL);
    v12 = v11;
    if ( v11 )
    {
      v13 = ppvOut;
      *(_QWORD *)v11 = &CCallbackPropertyBag::`vftable';
      *((_QWORD *)v11 + 3) = CDUIViewFrame::s_PropertyWriteCallback;
      *((_DWORD *)v11 + 2) = 1;
      *((_QWORD *)v11 + 2) = this;
      *((_QWORD *)v11 + 4) = v13;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 8LL))(v13);
    }
    else
    {
      v12 = 0LL;
    }
    v9 = v12 == 0LL ? 0x8007000E : 0;
    if ( v12 )
    {
      v14 = **(__int64 (__fastcall ***)(CCallbackPropertyBag *__hidden, const struct _GUID *, void **))v12;
      if ( v14 == CCallbackPropertyBag::QueryInterface )
        Interface = CCallbackPropertyBag::QueryInterface(v12, a3, a4);
      else
        Interface = v14(v12, a3, a4);
      v9 = Interface;
      v16 = *(unsigned int (__fastcall **)(CCallbackPropertyBag *__hidden))(*(_QWORD *)v12 + 16LL);
      if ( v16 == CCallbackPropertyBag::Release )
        CCallbackPropertyBag::Release(v12);
      else
        v16(v12);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v9;
}
