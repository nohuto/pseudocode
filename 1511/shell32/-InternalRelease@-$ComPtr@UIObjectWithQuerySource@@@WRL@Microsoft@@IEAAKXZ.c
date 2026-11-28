/*
 * XREFs of ?InternalRelease@?$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ @ 0x180035418
 * Callers:
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x180033240 (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 * Callees:
 *     ?Release@CAssocShellElement@@UEAAKXZ @ 0x180081700 (-Release@CAssocShellElement@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<IObjectWithQuerySource>::InternalRelease(CAssocShellElement **a1)
{
  CAssocShellElement *v1; // rbx
  unsigned int result; // eax
  unsigned int (*v3)(CAssocShellElement *__hidden); // rdi

  v1 = *a1;
  result = 0;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(unsigned int (**)(CAssocShellElement *__hidden))(*(_QWORD *)v1 + 16LL);
    if ( v3 == CAssocShellElement::Release )
      return CAssocShellElement::Release(v1);
    else
      return ((__int64 (__fastcall *)(CAssocShellElement *))v3)(v1);
  }
  return result;
}
