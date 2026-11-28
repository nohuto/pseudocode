/*
 * XREFs of ?Invoke@CBarrierPage@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1804179C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CBarrierPage::Invoke(
        CBarrierPage *this,
        int a2,
        const struct _GUID *a3,
        __int64 a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7)
{
  unsigned int v7; // esi

  v7 = 0;
  if ( a7 )
  {
    a3 = 0LL;
    *(_OWORD *)&a7->vt = 0uLL;
    a7->pRecInfo = 0LL;
  }
  if ( a2 == 252 )
    (*(void (__fastcall **)(char *, _QWORD, const struct _GUID *))(*((_QWORD *)this - 29) + 376LL))(
      (char *)this - 232,
      *((_QWORD *)this - 29),
      a3);
  else
    return (unsigned int)-2147024809;
  return v7;
}
