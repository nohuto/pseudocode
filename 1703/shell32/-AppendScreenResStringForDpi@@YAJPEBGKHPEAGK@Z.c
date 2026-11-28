/*
 * XREFs of ?AppendScreenResStringForDpi@@YAJPEBGKHPEAGK@Z @ 0x180481AD0
 * Callers:
 *     ?SHPropertyBag_ReadStreamScreenResWithVersionForDpi@@YAJPEAUIPropertyBag@@PEBGKHPEAPEAUIStream@@@Z @ 0x180481C20 (-SHPropertyBag_ReadStreamScreenResWithVersionForDpi@@YAJPEAUIPropertyBag@@PEBGKHPEAPEAUIStream@@.c)
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1800D7840 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?SHGetPerScreenResNameForDpi@@YAJPEAGKKH@Z @ 0x180481B28 (-SHGetPerScreenResNameForDpi@@YAJPEAGKKH@Z.c)
 */

__int64 __fastcall AppendScreenResStringForDpi(STRSAFE_PCNZWCH pszSrc, unsigned int a2, int a3, STRSAFE_LPWSTR pszDest)
{
  __int64 result; // rax
  unsigned __int64 v7; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int16 *v8; // [rsp+38h] [rbp-10h] BYREF

  result = StringCchCopyExW(pszDest, 0x80uLL, pszSrc, &v8, &v7, 0);
  if ( (int)result >= 0 )
    return SHGetPerScreenResNameForDpi(v8, v7, a2, a3);
  return result;
}
