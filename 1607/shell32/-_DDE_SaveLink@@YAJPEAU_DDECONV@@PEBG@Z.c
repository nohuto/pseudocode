/*
 * XREFs of ?_DDE_SaveLink@@YAJPEAU_DDECONV@@PEBG@Z @ 0x1804B6B88
 * Callers:
 *     ?DDE_AddItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804B4250 (-DDE_AddItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     IsLFNDriveW @ 0x180080980 (IsLFNDriveW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     PathYetAnotherMakeUniqueNameEx @ 0x18014B530 (PathYetAnotherMakeUniqueNameEx.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     PathQualify @ 0x1802B4FD0 (PathQualify.c)
 */

__int64 __fastcall _DDE_SaveLink(const WCHAR *a1, const unsigned __int16 *a2)
{
  __int64 v4; // [rsp+30h] [rbp-238h] BYREF
  WCHAR pszPathOut[264]; // [rsp+40h] [rbp-228h] BYREF

  PathCchCombine(pszPathOut, 0x104uLL, a1 + 24, a2);
  StringCchCatW(pszPathOut, 260LL, (char *)L".lnk");
  PathQualify(pszPathOut);
  if ( !IsLFNDriveW(pszPathOut)
    && (unsigned int)PathFileExistsAndAttributesW(pszPathOut, 0LL)
    && !(unsigned int)PathYetAnotherMakeUniqueNameEx((char *)pszPathOut, pszPathOut, 0LL, 0LL, 2, 0LL) )
  {
    return 2147500037LL;
  }
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))a1 + 5))(
         *((_QWORD *)a1 + 5),
         &GUID_0000010b_0000_0000_c000_000000000046,
         &v4) >= 0 )
  {
    (*(void (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)v4 + 48LL))(v4, pszPathOut, 1LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return 0LL;
}
