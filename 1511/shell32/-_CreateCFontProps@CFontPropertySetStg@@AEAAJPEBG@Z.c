/*
 * XREFs of ?_CreateCFontProps@CFontPropertySetStg@@AEAAJPEBG@Z @ 0x1801311DC
 * Callers:
 *     ?Initialize@CFontPropertySetStg@@UEAAJPEBGK@Z @ 0x180131480 (-Initialize@CFontPropertySetStg@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFontPropertySetStg::_CreateCFontProps(CFontPropertySetStg *this, const unsigned __int16 *a2)
{
  char *ExtensionW; // rax
  _DWORD *v4; // rax
  WCHAR sz[8]; // [rsp+20h] [rbp-28h] BYREF

  ExtensionW = (char *)PathFindExtensionW(a2);
  StringCchCopyW((char *)sz, 5LL, ExtensionW);
  CharUpperBuffW(sz, 4u);
  if ( !StrCmpNW(L".FON", sz, 4) )
  {
    v4 = DirectUI::HAllocAndZero((DirectUI *)0x108);
    if ( v4 )
    {
      *(_QWORD *)v4 = &CFONProps::`vftable';
      v4[34] = 0;
      goto LABEL_4;
    }
    goto LABEL_5;
  }
  v4 = DirectUI::HAllocAndZero((DirectUI *)0x98);
  if ( !v4 )
  {
LABEL_5:
    v4 = 0LL;
    goto LABEL_4;
  }
  *((_QWORD *)v4 + 1) = -1LL;
  *(_QWORD *)v4 = &CTTFProps::`vftable';
  *((_QWORD *)v4 + 10) = 0LL;
  *((_QWORD *)v4 + 11) = 0LL;
  *((_QWORD *)v4 + 12) = 0LL;
  *((_QWORD *)v4 + 13) = 0LL;
  *((_QWORD *)v4 + 14) = 0LL;
  *((_QWORD *)v4 + 15) = 0LL;
  *((_QWORD *)v4 + 17) = 0LL;
  *((_QWORD *)v4 + 18) = 0LL;
  *((_QWORD *)v4 + 3) = 0LL;
  *((_QWORD *)v4 + 2) = 0LL;
LABEL_4:
  *((_QWORD *)this + 4) = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
