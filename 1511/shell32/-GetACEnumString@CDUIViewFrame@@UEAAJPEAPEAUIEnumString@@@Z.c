/*
 * XREFs of ?GetACEnumString@CDUIViewFrame@@UEAAJPEAPEAUIEnumString@@@Z @ 0x1802D8940
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDUIViewFrame::GetACEnumString(CDUIViewFrame *this, struct IEnumString **a2)
{
  __int64 v2; // rdi

  *a2 = 0LL;
  v2 = *((_QWORD *)this + 24);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, struct IEnumString **))(*(_QWORD *)v2 + 56LL))(*((_QWORD *)this + 24), a2);
  else
    return 2147500037LL;
}
