/*
 * XREFs of ?IsFloppy@CMtPtLocal@@UEAAHXZ @ 0x180149690
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMtPtLocal::IsFloppy(CMtPtLocal *this)
{
  unsigned int v2; // edi

  v2 = 0;
  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 376LL))(this)
    || (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 384LL))(this) )
  {
    return 1;
  }
  return v2;
}
