/*
 * XREFs of DoesCanonicalVerbExist @ 0x1804F8104
 * Callers:
 *     SHIsVerbAvailableOnSelection @ 0x1804F8B88 (SHIsVerbAvailableOnSelection.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall DoesCanonicalVerbExist(__int64 a1, const CHAR *a2)
{
  unsigned int v3; // esi
  CHAR pszStr2[272]; // [rsp+30h] [rbp-138h] BYREF

  v3 = 0;
  if ( (*(int (__fastcall **)(__int64, const CHAR *, _QWORD, _QWORD, CHAR *, int))(*(_QWORD *)a1 + 40LL))(
         a1,
         a2,
         0LL,
         0LL,
         pszStr2,
         260) >= 0 )
    LOBYTE(v3) = StrCmpICA(a2, pszStr2) == 0;
  return v3;
}
