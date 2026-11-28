/*
 * XREFs of ?IsDirty@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@PEAH1@Z @ 0x1804C32D0
 * Callers:
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804CE578 (-_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHPropertyBag_ReadBOOLDef @ 0x18008BD6C (SHPropertyBag_ReadBOOLDef.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopIconPropSheetPage::IsDirty(
        CDesktopIconPropSheetPage *this,
        struct IPropertyBag *a2,
        int *a3,
        int *a4)
{
  wchar_t **v7; // rdi
  int v8; // ebx
  __int64 v9; // r12
  int v10; // ebp
  wchar_t **v11; // r13
  _DWORD *v12; // rbx
  int v13; // edi
  BOOL v15; // [rsp+30h] [rbp-F8h] BYREF
  __int64 v16; // [rsp+38h] [rbp-F0h]
  IPropertyBag *v17; // [rsp+40h] [rbp-E8h]
  unsigned __int16 v18[64]; // [rsp+50h] [rbp-D8h] BYREF

  v17 = a2;
  if ( !a3 || !a4 )
    return 2147500035LL;
  *a3 = 0;
  v7 = off_1805DAD78;
  v8 = 0;
  v9 = 1323LL;
  do
  {
    if ( (__int64)v7 > (__int64)off_1805DAD80 )
      break;
    v10 = 0;
    v16 = 0LL;
    v11 = &off_1805DAD98;
    while ( (unsigned __int64)v10 < 6 )
    {
      v8 = StringCchPrintfW(v18, 59LL, L"%s%s", *v7, *v11);
      if ( v8 >= 0 )
      {
        SHPropertyBag_ReadBOOLDef(v17, v18, &v15, 0);
        if ( *((_DWORD *)this + v9 + v16) != v15 )
        {
          *a3 = 1;
          break;
        }
      }
      ++v16;
      ++v10;
      v11 += 4;
      if ( v8 < 0 )
        break;
    }
    ++v7;
    v9 += 6LL;
  }
  while ( v8 >= 0 );
  *a4 = 0;
  v12 = (_DWORD *)((char *)this + 536);
  v13 = 0;
  while ( v12[131] == *v12 && !StrCmpIW((PCWSTR)this + 524 * v13 + 270, (PCWSTR)this + 524 * v13 + 8) )
  {
    ++v13;
    v12 += 262;
    if ( (unsigned __int64)v13 >= 5 )
      goto LABEL_20;
  }
  *a4 = 1;
LABEL_20:
  if ( *((_DWORD *)this + 1341) )
    *a3 = 1;
  return 0LL;
}
