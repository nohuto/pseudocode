/*
 * XREFs of ?Write@CCallbackPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x18007CFF0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_PropertyWriteCallback@CDUIViewFrame@@CAX_JPEBG@Z @ 0x1800876A0 (-s_PropertyWriteCallback@CDUIViewFrame@@CAX_JPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCallbackPropertyBag::Write(
        CCallbackPropertyBag *this,
        const unsigned __int16 *a2,
        struct tagVARIANT *a3)
{
  __int64 v5; // rcx
  int v6; // esi
  void (__fastcall *v7)(__int64, const unsigned __int16 *); // rax
  __int64 v8; // rcx

  v5 = *((_QWORD *)this + 4);
  v6 = -2147467259;
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, struct tagVARIANT *))(*(_QWORD *)v5 + 32LL))(
           v5,
           a2,
           a3);
    if ( v6 >= 0 )
    {
      v7 = (void (__fastcall *)(__int64, const unsigned __int16 *))*((_QWORD *)this + 3);
      v8 = *((_QWORD *)this + 2);
      if ( v7 == CDUIViewFrame::s_PropertyWriteCallback )
        CDUIViewFrame::s_PropertyWriteCallback(v8, a2);
      else
        v7(v8, a2);
    }
  }
  return (unsigned int)v6;
}
