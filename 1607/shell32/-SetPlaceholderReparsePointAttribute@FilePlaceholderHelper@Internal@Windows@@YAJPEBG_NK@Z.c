/*
 * XREFs of ?SetPlaceholderReparsePointAttribute@FilePlaceholderHelper@Internal@Windows@@YAJPEBG_NK@Z @ 0x1804645D4
 * Callers:
 *     SHELL32_SetPlaceholderReparsePointAttribute2 @ 0x18030CB40 (SHELL32_SetPlaceholderReparsePointAttribute2.c)
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z @ 0x18045987C (-_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18007AC64 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KW4CREATE_PLACEHOLDER_FILE_OPEN_OPTION@123@KPEAPEAX@Z @ 0x180463B64 (-CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES.c)
 *     ?SetPlaceholderReparsePointByHandle@@YAJPEAX_NK@Z @ 0x180464664 (-SetPlaceholderReparsePointByHandle@@YAJPEAX_NK@Z.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::SetPlaceholderReparsePointAttribute(
        wchar_t *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  char v3; // di
  int PlaceholderFile; // ebx
  void *v6; // [rsp+40h] [rbp-18h] BYREF

  v6 = 0LL;
  v3 = (char)a2;
  PlaceholderFile = Windows::Internal::FilePlaceholderHelper::CreatePlaceholderFile(
                      this,
                      0x40000000u,
                      3u,
                      0LL,
                      3u,
                      0,
                      a3,
                      (Windows::Internal::FilePlaceholderHelper **)&v6);
  if ( PlaceholderFile >= 0 )
    PlaceholderFile = SetPlaceholderReparsePointByHandle(v6, v3, 0);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v6);
  return (unsigned int)PlaceholderFile;
}
