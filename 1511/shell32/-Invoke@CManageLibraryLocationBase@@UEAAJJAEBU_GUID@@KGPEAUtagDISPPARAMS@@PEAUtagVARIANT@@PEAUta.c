/*
 * XREFs of ?Invoke@CManageLibraryLocationBase@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1804D8330
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CManageLibraryLocationBase::Invoke(
        CManageLibraryLocationBase *this,
        __int64 a2,
        const struct _GUID *a3,
        __int64 a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7)
{
  unsigned int v7; // ebp

  v7 = 0;
  if ( a7 )
  {
    *(_OWORD *)&a7->vt = 0uLL;
    a7->pRecInfo = 0LL;
  }
  if ( (_DWORD)a2 == 210 )
  {
    if ( !*((_DWORD *)this + 7) )
    {
      *((_DWORD *)this + 6) = 1;
      *((_DWORD *)this + 9) = 1;
      (*(void (__fastcall **)(char *, __int64, const struct _GUID *))(*((_QWORD *)this - 2) + 48LL))(
        (char *)this - 16,
        a2,
        a3);
    }
    if ( a7 )
    {
      a7->vt = 11;
      a7->iVal = -1;
    }
  }
  else
  {
    return (unsigned int)-2147352573;
  }
  return v7;
}
