/*
 * XREFs of ?IsDirty@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@PEAH1@Z @ 0x180442C78
 * Callers:
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18045075C (-_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopIconPropSheetPage::IsDirty(
        CDesktopIconPropSheetPage *this,
        struct IPropertyBag *a2,
        int *a3,
        int *a4)
{
  wchar_t **v7; // rdi
  int v8; // ebx
  __int64 v9; // r13
  unsigned int v10; // ebp
  wchar_t **v11; // r12
  HRESULT v12; // eax
  int v13; // ecx
  _DWORD *v14; // rbx
  unsigned int v15; // edi
  BOOL value; // [rsp+30h] [rbp-F8h] BYREF
  __int64 v18; // [rsp+38h] [rbp-F0h]
  IPropertyBag *propBag; // [rsp+40h] [rbp-E8h]
  WCHAR propName[64]; // [rsp+50h] [rbp-D8h] BYREF

  propBag = a2;
  if ( !a3 || !a4 )
    return 2147500035LL;
  *a3 = 0;
  v7 = &off_18052EBF0;
  v8 = 0;
  v9 = 1323LL;
  do
  {
    if ( (__int64)v7 > (__int64)&off_18052EBF8 )
      break;
    v18 = 0LL;
    v10 = 0;
    v11 = &off_18052EB38;
    while ( v10 < 6 )
    {
      v8 = StringCchPrintfW(propName, 59LL, L"%s%s", *v7, *v11);
      if ( v8 >= 0 )
      {
        v12 = PSPropertyBag_ReadBOOL(propBag, propName, &value);
        v13 = value;
        if ( v12 < 0 )
          v13 = 0;
        value = v13;
        if ( *((_DWORD *)this + v9 + v18) != v13 )
        {
          *a3 = 1;
          break;
        }
      }
      ++v18;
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
  v14 = (_DWORD *)((char *)this + 536);
  v15 = 0;
  while ( v14[131] == *v14 && !StrCmpIW((PCWSTR)this + 524 * (int)v15 + 270, (PCWSTR)this + 524 * (int)v15 + 8) )
  {
    ++v15;
    v14 += 262;
    if ( v15 >= 5 )
      goto LABEL_22;
  }
  *a4 = 1;
LABEL_22:
  if ( *((_DWORD *)this + 1341) )
    *a3 = 1;
  return 0LL;
}
