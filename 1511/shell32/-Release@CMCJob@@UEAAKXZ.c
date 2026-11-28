/*
 * XREFs of ?Release@CMCJob@@UEAAKXZ @ 0x180482750
 * Callers:
 *     ?CreateJob@CEnumJobInfo@@QEAAJPEAUIClassFactory@@PEAPEAVCMCJob@@@Z @ 0x180481F18 (-CreateJob@CEnumJobInfo@@QEAAJPEAUIClassFactory@@PEAPEAVCMCJob@@@Z.c)
 *     ?Release@CMCEnumJob@@UEAAKXZ @ 0x180482740 (-Release@CMCEnumJob@@UEAAKXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMCJob::Release(CMCJob *this)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this != (CMCJob *)32 )
    (**((void (__fastcall ***)(char *, __int64))this - 4))((char *)this - 32, 1LL);
  return v1;
}
