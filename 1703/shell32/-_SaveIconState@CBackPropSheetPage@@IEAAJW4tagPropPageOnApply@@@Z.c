/*
 * XREFs of ?_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z @ 0x180451B18
 * Callers:
 *     ?OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z @ 0x18044FF30 (-OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x1800534F0 (SHChangeNotify.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHUpdateRecycleBinIcon @ 0x1800C3D10 (SHUpdateRecycleBinIcon.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?IconSetRegValueString@@YAHPEBU_GUID@@PEBG11@Z @ 0x18044C03C (-IconSetRegValueString@@YAHPEBU_GUID@@PEBG11@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::_SaveIconState(_DWORD *a1, int a2)
{
  unsigned int v2; // esi
  signed int v5; // ebp
  const struct _GUID **v6; // r14
  _DWORD *v7; // rdi
  __int64 v8; // r15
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
    v6 = (const struct _GUID **)&off_18052ED80;
    v7 = a1 + 275;
    do
    {
      v8 = 262LL * v5;
      if ( lstrcmpiW((LPCWSTR)&a1[v8 + 145], (LPCWSTR)&a1[v8 + 14]) || *v7 != *(v7 - 131) )
      {
        ExtensionW = PathFindExtensionW((LPCWSTR)&a1[v8 + 145]);
        if ( CompareStringOrdinal(ExtensionW, -1, L".ico", -1, 1) == 2 )
        {
          v10 = StringCchCopyW((char *)v14, 260LL, (char *)&a1[v8 + 145]);
        }
        else
        {
          LODWORD(bIgnoreCase) = *v7;
          v10 = StringCchPrintfW(v14, 260LL, L"%s,%d", &a1[v8 + 145], bIgnoreCase);
        }
        v2 = v10;
        if ( v10 >= 0 )
        {
          IconSetRegValueString(*v6, v11, (const unsigned __int16 *)&unk_18052ED88 + 32 * (__int64)v5, v14);
          StringCchCopyW((char *)&a1[v8 + 14], 260LL, (char *)&a1[v8 + 145]);
          *(v7 - 131) = *v7;
          a1[1386] = 1;
        }
      }
      ++v5;
      v6 += 8;
      v7 += 262;
    }
    while ( (unsigned int)v5 < 5 );
  }
  if ( a1[1386] && a2 == 2 )
  {
    a1[1386] = 0;
    SHChangeNotify(0x8000000, 0, 0LL, 0LL);
    SHUpdateRecycleBinIcon();
  }
  return v2;
}
