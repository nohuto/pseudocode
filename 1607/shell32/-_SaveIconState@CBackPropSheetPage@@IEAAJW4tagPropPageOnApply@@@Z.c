/*
 * XREFs of ?_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z @ 0x1804CF9CC
 * Callers:
 *     ?OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z @ 0x1804CDD10 (-OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z.c)
 * Callees:
 *     SHUpdateRecycleBinIcon @ 0x180093900 (SHUpdateRecycleBinIcon.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?IconSetRegValueString@@YAHPEBU_GUID@@PEBG11@Z @ 0x1804CB970 (-IconSetRegValueString@@YAHPEBU_GUID@@PEBG11@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::_SaveIconState(_DWORD *a1, int a2)
{
  unsigned int v2; // esi
  int v5; // r14d
  const struct _GUID **v6; // r12
  __int64 v7; // rbp
  _DWORD *v8; // rdi
  const WCHAR *ExtensionW; // rax
  int v10; // eax
  const unsigned __int16 *v11; // rdx
  __int64 bIgnoreCase; // [rsp+20h] [rbp-268h]
  unsigned __int16 v14[264]; // [rsp+40h] [rbp-248h] BYREF

  v2 = 0;
  a1[1386] = 0;
  if ( a1[1364] )
  {
    v5 = 0;
    v6 = (const struct _GUID **)&off_1805DB100;
    v7 = 0LL;
    v8 = a1 + 275;
    do
    {
      if ( lstrcmpiW((LPCWSTR)&a1[262 * v7 + 145], (LPCWSTR)&a1[262 * v7 + 14]) || *v8 != *(v8 - 131) )
      {
        ExtensionW = PathFindExtensionW((LPCWSTR)&a1[262 * v7 + 145]);
        if ( CompareStringOrdinal(ExtensionW, -1, L".ico", -1, 1) == 2 )
        {
          v10 = StringCchCopyW((char *)v14, 260LL, (char *)&a1[262 * v7 + 145]);
        }
        else
        {
          LODWORD(bIgnoreCase) = *v8;
          v10 = StringCchPrintfW(v14, 260LL, L"%s,%d", &a1[262 * v7 + 145], bIgnoreCase);
        }
        v2 = v10;
        if ( v10 >= 0 )
        {
          IconSetRegValueString(*v6, v11, (const unsigned __int16 *)&unk_1805DB108 + 32 * v7, v14);
          StringCchCopyW((char *)&a1[262 * v7 + 14], 260LL, (char *)&a1[262 * v7 + 145]);
          *(v8 - 131) = *v8;
          a1[1386] = 1;
        }
      }
      ++v5;
      v6 += 8;
      v7 = v5;
      v8 += 262;
    }
    while ( (unsigned __int64)v5 < 5 );
  }
  if ( a1[1386] && a2 == 2 )
  {
    a1[1386] = 0;
    SHChangeNotify(0x8000000, 0, 0LL, 0LL);
    SHUpdateRecycleBinIcon();
  }
  return v2;
}
