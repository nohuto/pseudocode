/*
 * XREFs of ?AppendScreenResStringForDpi@@YAJPEBGKHPEAGK@Z @ 0x18002C27C
 * Callers:
 *     ?SHPropertyBag_ReadStreamScreenResWithVersionForDpi@@YAJPEAUIPropertyBag@@PEBGKHPEAPEAUIStream@@@Z @ 0x18002C190 (-SHPropertyBag_ReadStreamScreenResWithVersionForDpi@@YAJPEAUIPropertyBag@@PEBGKHPEAPEAUIStream@@.c)
 *     SHPropertyBag_DeleteScreenResForDpi @ 0x18002C218 (SHPropertyBag_DeleteScreenResForDpi.c)
 *     SHPropertyBag_WriteStreamScreenResForDpi @ 0x1804FEEDC (SHPropertyBag_WriteStreamScreenResForDpi.c)
 * Callees:
 *     ?SHGetPerScreenResNameForDpi@@YAJPEAGKKH@Z @ 0x18002C2DC (-SHGetPerScreenResNameForDpi@@YAJPEAGKKH@Z.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18002C3D0 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall AppendScreenResStringForDpi(
        const unsigned __int16 *a1,
        unsigned int a2,
        int a3,
        STRSAFE_LPWSTR pszDest)
{
  __int64 result; // rax
  unsigned __int64 v7; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int16 *v8; // [rsp+38h] [rbp-10h] BYREF

  result = StringCchCopyExW(pszDest, 0x80uLL, a1, &v8, &v7, 0);
  if ( (int)result >= 0 )
    return SHGetPerScreenResNameForDpi(v8, v7, a2, a3);
  return result;
}
