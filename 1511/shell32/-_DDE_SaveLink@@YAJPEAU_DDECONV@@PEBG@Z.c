/*
 * XREFs of ?_DDE_SaveLink@@YAJPEAU_DDECONV@@PEBG@Z @ 0x1804B00D0
 * Callers:
 *     ?DDE_AddItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804AD550 (-DDE_AddItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     IsLFNDriveW @ 0x1800CD9A0 (IsLFNDriveW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800F1970 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     PathYetAnotherMakeUniqueNameEx @ 0x18014E7E4 (PathYetAnotherMakeUniqueNameEx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     PathQualify @ 0x180256460 (PathQualify.c)
 */

__int64 __fastcall _DDE_SaveLink(const WCHAR *a1, const unsigned __int16 *a2)
{
  __int64 v4; // [rsp+30h] [rbp-238h] BYREF
  WCHAR pszDest[264]; // [rsp+40h] [rbp-228h] BYREF

  PathCombineW(pszDest, a1 + 24, a2);
  StringCchCatW(pszDest, 260LL, (char *)L".lnk");
  PathQualify(pszDest);
  if ( !IsLFNDriveW(pszDest)
    && (unsigned int)PathFileExistsAndAttributesW(pszDest, 0LL)
    && !(unsigned int)PathYetAnotherMakeUniqueNameEx((char *)pszDest, pszDest, 0LL, 0LL, 2, 0LL) )
  {
    return 2147500037LL;
  }
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))a1 + 5))(
         *((_QWORD *)a1 + 5),
         &GUID_0000010b_0000_0000_c000_000000000046,
         &v4) >= 0 )
  {
    (*(void (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)v4 + 48LL))(v4, pszDest, 1LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return 0LL;
}
