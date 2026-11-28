/*
 * XREFs of ?Write@CCallbackPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x18009BD50
 * Callers:
 *     <none>
 * Callees:
 *     ?s_PropertyWriteCallback@CDUIViewFrame@@CAX_JPEBG@Z @ 0x18009BFC0 (-s_PropertyWriteCallback@CDUIViewFrame@@CAX_JPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CCallbackPropertyBag::Write(
        CCallbackPropertyBag *this,
        const unsigned __int16 *a2,
        struct tagVARIANT *a3)
{
  __int64 v3; // r15
  int v6; // r14d
  void (__fastcall *v7)(__int64, const unsigned __int16 *); // rbx

  v3 = *((_QWORD *)this + 4);
  v6 = -2147467259;
  if ( v3 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, struct tagVARIANT *))(*(_QWORD *)v3 + 32LL))(
           *((_QWORD *)this + 4),
           a2,
           a3);
    if ( v6 >= 0 )
    {
      v7 = (void (__fastcall *)(__int64, const unsigned __int16 *))*((_QWORD *)this + 3);
      if ( v7 == CDUIViewFrame::s_PropertyWriteCallback )
        CDUIViewFrame::s_PropertyWriteCallback(*((_QWORD *)this + 2), a2);
      else
        v7(*((_QWORD *)this + 2), a2);
    }
  }
  return (unsigned int)v6;
}
