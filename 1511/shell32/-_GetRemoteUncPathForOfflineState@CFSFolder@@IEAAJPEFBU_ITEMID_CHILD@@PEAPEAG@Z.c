/*
 * XREFs of ?_GetRemoteUncPathForOfflineState@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x1804297EC
 * Callers:
 *     ?_GetOfflineAvailabilityValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAK@Z @ 0x180428CAC (-_GetOfflineAvailabilityValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAK@Z.c)
 *     ?_GetOfflineStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180428D90 (-_GetOfflineStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     PathConvertToUNC @ 0x180503280 (PathConvertToUNC.c)
 */

__int64 __fastcall CFSFolder::_GetRemoteUncPathForOfflineState(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 **a3)
{
  __int64 result; // rax
  WCHAR LocalPath[264]; // [rsp+20h] [rbp-238h] BYREF

  *a3 = 0LL;
  if ( (*((_BYTE *)this + 536) & 0x20) != 0 )
    return 2147500037LL;
  result = (*(__int64 (__fastcall **)(char *, const struct _ITEMID_CHILD *, WCHAR *, __int64))(*((_QWORD *)this + 39)
                                                                                             + 72LL))(
             (char *)this + 312,
             a2,
             LocalPath,
             260LL);
  if ( (int)result >= 0 )
  {
    result = PathConvertToUNC(LocalPath);
    if ( (int)result < 0 )
      return 1LL;
  }
  return result;
}
