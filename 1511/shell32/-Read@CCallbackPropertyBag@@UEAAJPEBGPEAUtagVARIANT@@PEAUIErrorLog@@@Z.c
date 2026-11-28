/*
 * XREFs of ?Read@CCallbackPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x18009BE40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CCallbackPropertyBag::Read(
        CCallbackPropertyBag *this,
        const unsigned __int16 *a2,
        struct tagVARIANT *a3,
        struct IErrorLog *a4)
{
  __int64 v4; // rdi
  __int64 result; // rax

  v4 = *((_QWORD *)this + 4);
  result = 2147500037LL;
  if ( v4 )
    return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, struct tagVARIANT *, struct IErrorLog *))(*(_QWORD *)v4 + 24LL))(
             *((_QWORD *)this + 4),
             a2,
             a3,
             a4);
  return result;
}
