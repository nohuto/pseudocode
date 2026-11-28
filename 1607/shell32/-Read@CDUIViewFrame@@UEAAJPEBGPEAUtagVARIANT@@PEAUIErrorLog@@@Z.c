/*
 * XREFs of ?Read@CDUIViewFrame@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x18010DCC0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18010D450 (-QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Read@CCallbackPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x18010FB00 (-Read@CCallbackPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::Read(
        CDUIViewFrame *this,
        const unsigned __int16 *a2,
        struct tagVARIANT *a3,
        struct IErrorLog *a4)
{
  CCallbackPropertyBag *v6; // rcx
  int v9; // ebx
  __int64 (__fastcall *v10)(CCallbackPropertyBag *__hidden, const unsigned __int16 *, struct tagVARIANT *, struct IErrorLog *); // rax
  int v11; // eax
  void *v13; // [rsp+30h] [rbp-48h] BYREF
  void *v14; // [rsp+38h] [rbp-40h] BYREF

  v6 = (CCallbackPropertyBag *)*((_QWORD *)this + 27);
  v9 = -2147467259;
  if ( !v6
    || ((v10 = *(__int64 (__fastcall **)(CCallbackPropertyBag *__hidden, const unsigned __int16 *, struct tagVARIANT *, struct IErrorLog *))(*(_QWORD *)v6 + 24LL),
         v10 != CCallbackPropertyBag::Read)
      ? (v11 = ((__int64 (*)(void))v10)())
      : (v11 = CCallbackPropertyBag::Read(v6, a2, a3, a4)),
        v9 = v11,
        v11 < 0) )
  {
    if ( (int)CDUIViewFrame::QueryService(
                (IUnknown **)this - 1,
                (const struct _GUID *)&SID_PerNamespaceIDPropertyBag,
                &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                &v13) >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, struct tagVARIANT *, struct IErrorLog *))(*(_QWORD *)v13 + 24LL))(
             v13,
             a2,
             a3,
             a4);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    if ( v9 < 0
      && (int)CDUIViewFrame::QueryService(
                (IUnknown **)this - 1,
                &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
                &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                &v14) >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, struct tagVARIANT *, struct IErrorLog *))(*(_QWORD *)v14 + 24LL))(
             v14,
             a2,
             a3,
             a4);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  return (unsigned int)v9;
}
