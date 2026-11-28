/*
 * XREFs of ?GetSource@CAssocElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034180
 * Callers:
 *     AssocKeyFromElement @ 0x1800DEDE0 (AssocKeyFromElement.c)
 *     ?GetSource@CAssocPerceivedElement@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18024E9F0 (-GetSource@CAssocPerceivedElement@@MEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAssocElement::GetSource(CAssocElement *this, const struct _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const struct _GUID *, void **); // rdi

  *a3 = 0LL;
  v3 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 3);
  if ( v3 )
    return (**v3)(*((_QWORD *)this + 3), a2, a3);
  else
    return 2147500034LL;
}
