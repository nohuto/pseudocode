/*
 * XREFs of ?Extract@CExtractIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180012960
 * Callers:
 *     <none>
 * Callees:
 *     ?_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1800129E0 (-_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

int __fastcall CExtractIconBase::Extract(
        CExtractIconBase *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        HICON *a4,
        HICON *a5,
        unsigned int a6)
{
  int (*v6)(CExtractIcon *__hidden, const unsigned __int16 *, unsigned int, HICON *, HICON *, unsigned int); // rdi

  v6 = *(int (**)(CExtractIcon *__hidden, const unsigned __int16 *, unsigned int, HICON *, HICON *, unsigned int))(*((_QWORD *)this - 1) + 48LL);
  if ( v6 == CExtractIcon::_ExtractW )
    return CExtractIcon::_ExtractW((CExtractIconBase *)((char *)this - 8), a2, a3, a4, a5, a6);
  else
    return ((__int64 (__fastcall *)(char *, const unsigned __int16 *, _QWORD, HICON *, HICON *, unsigned int))v6)(
             (char *)this - 8,
             a2,
             a3,
             a4,
             a5,
             a6);
}
