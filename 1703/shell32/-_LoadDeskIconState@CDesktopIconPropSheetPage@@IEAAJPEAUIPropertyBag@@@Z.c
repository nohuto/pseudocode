/*
 * XREFs of ?_LoadDeskIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z @ 0x18044349C
 * Callers:
 *     ?LoadState@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@@Z @ 0x180442E0C (-LoadState@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopIconPropSheetPage::_LoadDeskIconState(
        CDesktopIconPropSheetPage *this,
        struct IPropertyBag *a2)
{
  int v3; // edi
  __int64 i; // rbx
  unsigned int v5; // ebp
  __int64 v6; // r15
  wchar_t **v7; // r14
  BOOL *v8; // rsi
  __int64 v9; // r12
  HRESULT v10; // eax
  BOOL v11; // ecx
  HRESULT v12; // eax
  BOOL v13; // ecx
  BOOL value; // [rsp+30h] [rbp-D8h] BYREF
  BOOL v16; // [rsp+34h] [rbp-D4h] BYREF
  IPropertyBag *propBag; // [rsp+38h] [rbp-D0h]
  WCHAR propName[64]; // [rsp+40h] [rbp-C8h] BYREF

  propBag = a2;
  v3 = 0;
  for ( i = 0LL; i <= 1; ++i )
  {
    v5 = 0;
    v6 = 0LL;
    if ( v3 >= 0 )
    {
      v7 = &off_18052EB38;
      v8 = (BOOL *)((char *)this + 5340);
      do
      {
        if ( v5 >= 6 )
          break;
        v9 = v6 + 6 * i;
        *((_DWORD *)this + v9 + 1323) = 0;
        if ( i == 1 )
          *v8 = 0;
        v3 = StringCchPrintfW(propName, 59LL, L"%s%s", (&off_18052EBF0)[i], *v7);
        if ( v3 >= 0 )
        {
          v10 = PSPropertyBag_ReadBOOL(propBag, propName, &value);
          v11 = value;
          if ( v10 < 0 )
            v11 = 0;
          value = v11;
          *((_DWORD *)this + v9 + 1323) = v11;
          if ( i == 1 )
          {
            v3 = StringCchPrintfW(propName, 59LL, L"%s%s", L"POLI", *v7);
            if ( v3 >= 0 )
            {
              v12 = PSPropertyBag_ReadBOOL(propBag, propName, &v16);
              v13 = v16;
              if ( v12 < 0 )
                v13 = 0;
              v16 = v13;
              *v8 = v13;
            }
          }
        }
        ++v5;
        ++v6;
        ++v8;
        v7 += 4;
      }
      while ( v3 >= 0 );
    }
  }
  return (unsigned int)v3;
}
