/*
 * XREFs of BuildUniqueLinkName @ 0x1802E0FD8
 * Callers:
 *     ?s_CreateAndPinItemImpl@@YAJAEAVCMarshaledInterface@@0_N@Z @ 0x18056B2EC (-s_CreateAndPinItemImpl@@YAJAEAVCMarshaledInterface@@0_N@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathYetAnotherMakeUniqueNameEx @ 0x18014B530 (PathYetAnotherMakeUniqueNameEx.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_BuildLinkName@@YAXPEAGIPEBG1H@Z @ 0x1802E0818 (-_BuildLinkName@@YAXPEAGIPEBG1H@Z.c)
 */

int __fastcall BuildUniqueLinkName(char *a1, unsigned __int16 *pszPath, __int64 a3, char *a4)
{
  int result; // eax
  WCHAR pszPatha[264]; // [rsp+30h] [rbp-228h] BYREF

  result = StringCchCopyW((char *)pszPatha, 260LL, a1);
  if ( result < 0
    || (PathRemoveExtensionW(pszPatha),
        _BuildLinkName(a4, 0x104u, pszPatha, pszPath, 0),
        !(unsigned int)PathYetAnotherMakeUniqueNameEx(
                         (char *)pszPatha,
                         pszPath,
                         (unsigned __int16 *)a4,
                         (WCHAR *)a4,
                         2,
                         0LL))
    && (result = ResultFromKnownLastError(), result < 0)
    || (result = StringCchCopyW(a4, 260LL, (char *)pszPatha), result < 0) )
  {
    *(_WORD *)a4 = 0;
  }
  return result;
}
