/*
 * XREFs of sub_180469480 @ 0x180469480
 * Callers:
 *     sub_18046C5D0 @ 0x18046C5D0 (sub_18046C5D0.c)
 *     sub_18046C6F0 @ 0x18046C6F0 (sub_18046C6F0.c)
 *     sub_18046C7B0 @ 0x18046C7B0 (sub_18046C7B0.c)
 * Callees:
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     sub_18046D108 @ 0x18046D108 (sub_18046D108.c)
 *     sub_180470278 @ 0x180470278 (sub_180470278.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

__int64 __fastcall sub_180469480(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v8; // ebx
  DirectUI::NativeHWNDHost *v9; // rcx
  HWND HWND; // rbp
  int pvAttribute; // [rsp+50h] [rbp+8h] BYREF

  v8 = GsDriverEntry_0(a1 + 120, a3);
  if ( v8 >= 0 )
  {
    v8 = GsDriverEntry_0(a1 + 136, a2);
    if ( v8 >= 0 )
    {
      v9 = *(DirectUI::NativeHWNDHost **)(a1 + 200);
      *(_DWORD *)(a1 + 152) = a4;
      HWND = DirectUI::NativeHWNDHost::GetHWND(v9);
      if ( (int)dwmapi_138(5LL) < 0
        || (int)dwmapi_139(HWND, 71303194LL) < 0
        || (pvAttribute = 1, DwmSetWindowAttribute(HWND, 0xDu, &pvAttribute, 4u) < 0) )
      {
        sub_1801489A4(a1 + 120);
        sub_1801489A4(a1 + 136);
        pvAttribute = 0;
        DwmSetWindowAttribute(HWND, 0xDu, &pvAttribute, 4u);
        v8 = sub_180470278(a1, a2, a3);
        if ( v8 >= 0 )
          return (unsigned int)sub_18046D108(a1, a3, a4);
      }
      else
      {
        dwmapi_140(5LL);
      }
    }
  }
  return (unsigned int)v8;
}
