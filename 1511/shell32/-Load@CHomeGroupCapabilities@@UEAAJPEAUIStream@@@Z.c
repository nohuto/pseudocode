/*
 * XREFs of ?Load@CHomeGroupCapabilities@@UEAAJPEAUIStream@@@Z @ 0x1803B9D10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CHomeGroupCapabilities::Load(CHomeGroupCapabilities *this, struct IStream *a2)
{
  __int64 result; // rax
  int v3; // [rsp+20h] [rbp-18h] BYREF

  result = ((__int64 (__fastcall *)(struct IStream *, char *, __int64, int *))a2->lpVtbl->Read)(
             a2,
             (char *)this + 20,
             4LL,
             &v3);
  if ( (int)result >= 0 && v3 != 4 )
    return 2147549183LL;
  return result;
}
