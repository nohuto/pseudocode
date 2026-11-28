/*
 * XREFs of ?Extract@CExtractIconBase@@UEAAJPEBDIPEAPEAUHICON__@@1I@Z @ 0x18050A610
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CExtractIconBase::Extract(
        CExtractIconBase *this,
        const char *a2,
        unsigned int a3,
        HICON *a4,
        HICON *a5,
        unsigned int a6)
{
  WCHAR pwszDst[264]; // [rsp+30h] [rbp-248h] BYREF

  SHAnsiToUnicode(a2, pwszDst, 260);
  return (*(__int64 (__fastcall **)(CExtractIconBase *, WCHAR *, _QWORD, HICON *, HICON *, unsigned int))(*(_QWORD *)this + 48LL))(
           this,
           pwszDst,
           a3,
           a4,
           a5,
           a6);
}
