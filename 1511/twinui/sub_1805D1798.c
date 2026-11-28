/*
 * XREFs of sub_1805D1798 @ 0x1805D1798
 * Callers:
 *     sub_1805D1150 @ 0x1805D1150 (sub_1805D1150.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804B828C @ 0x1804B828C (sub_1804B828C.c)
 */

__int64 __fastcall sub_1805D1798(__int64 a1)
{
  __int64 v1; // rdi
  __int64 **v2; // r14
  int v4; // ebx
  __int64 *v5; // r14
  __int64 v6; // rsi
  __int64 v7; // rdi
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  WCHAR Buffer[256]; // [rsp+40h] [rbp-228h] BYREF

  v1 = *(_QWORD *)(a1 + 704);
  v2 = (__int64 **)(a1 + 448);
  sub_180008184((__int64 *)(a1 + 448));
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v1 + 48LL))(v1, v2);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(**v2 + 24))(*v2, 0LL);
    if ( v4 >= 0 )
    {
      v5 = *v2;
      v6 = *(_QWORD *)(a1 + 224);
      v7 = *v5;
      v8 = StrToID(L"eCheckPrintingPad");
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v8);
      v4 = (*(__int64 (__fastcall **)(__int64 *, struct DirectUI::Element *, __int64))(v7 + 40))(v5, Descendent, v6);
      if ( v4 >= 0 )
      {
        if ( (int)sub_1804B828C(
                    *(_DWORD *)(a1 + 320),
                    *(const WCHAR **)(a1 + 256),
                    *(_QWORD *)(a1 + 232),
                    1,
                    0,
                    (wchar_t *)Buffer) >= 0 )
          DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 504), (const unsigned __int16 *)Buffer);
        if ( (int)sub_1804B828C(
                    *(_DWORD *)(a1 + 320),
                    *(const WCHAR **)(a1 + 256),
                    *(_QWORD *)(a1 + 232),
                    0,
                    0x2539u,
                    (wchar_t *)Buffer) >= 0 )
          DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 512), (const unsigned __int16 *)Buffer);
        if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x2595u, Buffer, 255) - 1) <= 0xFE )
          DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 520), (const unsigned __int16 *)Buffer);
      }
    }
  }
  return (unsigned int)v4;
}
