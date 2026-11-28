/*
 * XREFs of ?_LoadDeskIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z @ 0x1804BFFB0
 * Callers:
 *     ?LoadState@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@@Z @ 0x1804BF420 (-LoadState@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHPropertyBag_ReadBOOLDef @ 0x180116D90 (SHPropertyBag_ReadBOOLDef.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopIconPropSheetPage::_LoadDeskIconState(
        CDesktopIconPropSheetPage *this,
        struct IPropertyBag *a2)
{
  int v2; // edi
  __int64 i; // rbx
  int v5; // ebp
  __int64 v6; // r15
  wchar_t **v7; // r14
  _DWORD *v8; // rsi
  __int64 v9; // r12
  BOOL v11; // [rsp+30h] [rbp-D8h] BYREF
  BOOL v12; // [rsp+34h] [rbp-D4h] BYREF
  IPropertyBag *v13; // [rsp+38h] [rbp-D0h]
  unsigned __int16 v14[64]; // [rsp+40h] [rbp-C8h] BYREF

  v2 = 0;
  v13 = a2;
  for ( i = 0LL; i <= 1; ++i )
  {
    v5 = 0;
    v6 = 0LL;
    if ( v2 >= 0 )
    {
      v7 = &off_18069FD68;
      v8 = (_DWORD *)((char *)this + 5340);
      do
      {
        if ( (unsigned __int64)v5 >= 6 )
          break;
        v9 = v6 + 6 * i;
        *((_DWORD *)this + v9 + 1323) = 0;
        if ( i == 1 )
          *v8 = 0;
        v2 = StringCchPrintfW(v14, 59LL, L"%s%s", (&off_1806A0E50)[i], *v7);
        if ( v2 >= 0 )
        {
          SHPropertyBag_ReadBOOLDef(v13, v14, &v12, 0);
          *((_DWORD *)this + v9 + 1323) = v12;
          if ( i == 1 )
          {
            v2 = StringCchPrintfW(v14, 59LL, L"%s%s", L"POLI", *v7);
            if ( v2 >= 0 )
            {
              SHPropertyBag_ReadBOOLDef(v13, v14, &v11, 0);
              *v8 = v11;
            }
          }
        }
        ++v5;
        ++v6;
        ++v8;
        v7 += 4;
      }
      while ( v2 >= 0 );
    }
  }
  return (unsigned int)v2;
}
