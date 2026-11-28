/*
 * XREFs of ?s_SaveChildPIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEFBU_ITEMIDLIST_RELATIVE@@K@Z @ 0x18055A8C8
 * Callers:
 *     ?Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z @ 0x180559494 (-Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?s_SavePIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEBGPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18055A940 (-s_SavePIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEBGPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

__int64 __fastcall CFileSource::s_SaveChildPIDL(
        struct CMultiSzBuilderW *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        int a3)
{
  __int64 result; // rax
  unsigned __int16 v7[16]; // [rsp+30h] [rbp-38h] BYREF

  result = StringCchPrintfW(v7, 16LL, L"%s%u", L"Item", a3);
  if ( (int)result >= 0 )
    return CFileSource::s_SavePIDL(this, v7, a2);
  return result;
}
