/*
 * XREFs of ?GetIconLocation@CExtractIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1800C8F50
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800B5ED8 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 * Callees:
 *     ?_GetIconLocationW@CExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1800C8D50 (-_GetIconLocationW@CExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall CExtractIconBase::GetIconLocation(
        CExtractIconBase *this,
        int a2,
        char *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  HRESULT (__fastcall *v6)(CExtractIcon *, char, char *, unsigned int, int *, unsigned int *); // rdi

  v6 = *(HRESULT (__fastcall **)(CExtractIcon *, char, char *, unsigned int, int *, unsigned int *))(*((_QWORD *)this - 1) + 40LL);
  if ( v6 == CExtractIcon::_GetIconLocationW )
    return CExtractIcon::_GetIconLocationW((CExtractIconBase *)((char *)this - 8), a2, a3, a4, a5, a6);
  else
    return v6((CExtractIconBase *)((char *)this - 8), a2, a3, a4, a5, a6);
}
