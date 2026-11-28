/*
 * XREFs of sub_1802ADAA0 @ 0x1802ADAA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1802AD9A8 @ 0x1802AD9A8 (sub_1802AD9A8.c)
 *     sub_1802AE00C @ 0x1802AE00C (sub_1802AE00C.c)
 *     sub_1802AE1C8 @ 0x1802AE1C8 (sub_1802AE1C8.c)
 *     sub_1802AE334 @ 0x1802AE334 (sub_1802AE334.c)
 *     sub_1802AE758 @ 0x1802AE758 (sub_1802AE758.c)
 */

__int64 __fastcall sub_1802ADAA0(__int64 a1, int a2, int a3, int a4)
{
  int v5; // ebx
  DirectUI::NativeHWNDHost *v6; // rsi
  unsigned int HWND; // eax
  int v8; // edx
  int v9; // r8d
  int v10; // r9d
  DirectUI::Element *v11; // rbx
  struct HGADGET__ *DisplayNode; // rax
  HWND v13; // rax
  DirectUI::NativeHWNDHost *v15; // [rsp+30h] [rbp-28h] BYREF
  RECT v16; // [rsp+38h] [rbp-20h] BYREF

  if ( *(_DWORD *)(a1 + 24) == -2147024875 )
    *(_DWORD *)(a1 + 24) = sub_180058198(&stru_18075D520, *(_DWORD *)(a1 + 28));
  v5 = *(_DWORD *)(a1 + 24);
  if ( v5 >= 0 )
  {
    v15 = 0LL;
    v5 = sub_1802AE334(a1, a2, a3, a4, (__int64)&_ImageBase, (__int64)&v15);
    if ( v5 >= 0 )
    {
      v5 = sub_1802AE758();
      if ( v5 >= 0 )
      {
        v6 = v15;
        HWND = (unsigned int)DirectUI::NativeHWNDHost::GetHWND(v15);
        v5 = sub_1802AE1C8(HWND, v8, v9, v10, (__int64)&v15, (__int64)&v16);
        if ( v5 >= 0 )
        {
          v11 = *(DirectUI::Element **)&v16.left;
          DirectUI::Element::SetActive(*(DirectUI::Element **)&v16.left, 3);
          DirectUI::Element::SetVisible(v11, 1);
          DirectUI::Element::EnableUiaEvents(v11, 1);
          DirectUI::NativeHWNDHost::Host(v6, v11);
          DisplayNode = DirectUI::Element::GetDisplayNode(v11);
          AddLayeredRef(DisplayNode);
          DirectUI::Element::EndDefer(v11, (unsigned int)v15);
          *(_QWORD *)(a1 + 56) = v6;
          *(_QWORD *)(a1 + 48) = v11;
          *((_QWORD *)v6 + 6) = a1;
          *((_QWORD *)v11 + 52) = a1;
          v13 = DirectUI::NativeHWNDHost::GetHWND(*(DirectUI::NativeHWNDHost **)(a1 + 56));
          SetLayeredWindowAttributes(v13, 0, 0xFFu, 2u);
          v5 = sub_1802AE00C(a1);
          if ( v5 >= 0 )
          {
            *(_QWORD *)&v16.left = 0LL;
            *(_QWORD *)&v16.right = 0LL;
            sub_1802AD9A8(a1, &v16);
          }
        }
      }
    }
  }
  return (unsigned int)v5;
}
