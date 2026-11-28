/*
 * XREFs of BuildUniqueLinkName @ 0x180281A88
 * Callers:
 *     ?s_CreateAndPinItemImpl@CPinToStartScreen@@CAJPEBGAEAVCMarshaledInterface@@1_N@Z @ 0x180599274 (-s_CreateAndPinItemImpl@CPinToStartScreen@@CAJPEBGAEAVCMarshaledInterface@@1_N@Z.c)
 *     ?s_CreateAndPinItemImpl@@YAJAEAVCMarshaledInterface@@0_N@Z @ 0x18059B1C8 (-s_CreateAndPinItemImpl@@YAJAEAVCMarshaledInterface@@0_N@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathYetAnotherMakeUniqueNameEx @ 0x18014E7E4 (PathYetAnotherMakeUniqueNameEx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_BuildLinkName@@YAXPEAGIPEBG1H@Z @ 0x18028102C (-_BuildLinkName@@YAXPEAGIPEBG1H@Z.c)
 */

int __fastcall BuildUniqueLinkName(char *a1, unsigned __int16 *pszPath, __int64 a3, char *a4)
{
  int result; // eax
  __int64 v7; // rdx
  WCHAR pszPatha[264]; // [rsp+30h] [rbp-228h] BYREF

  result = StringCchCopyW((char *)pszPatha, 260LL, a1);
  if ( result < 0
    || (PathRemoveExtensionW(pszPatha),
        _BuildLinkName(a4, v7, pszPatha, pszPath, 0),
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
