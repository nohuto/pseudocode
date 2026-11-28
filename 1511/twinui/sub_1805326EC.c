/*
 * XREFs of sub_1805326EC @ 0x1805326EC
 * Callers:
 *     sub_18052FDDC @ 0x18052FDDC (sub_18052FDDC.c)
 * Callees:
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_180533570 @ 0x180533570 (sub_180533570.c)
 */

__int64 __fastcall sub_1805326EC(__int64 a1, int a2)
{
  LANGID ThreadUILanguage; // ax
  int v5; // eax
  unsigned int v6; // edi
  HWND WindowInBand; // rax
  HWND v8; // rbx
  LONG_PTR WindowLongPtrW; // rax
  int pvAttribute; // [rsp+88h] [rbp+10h] BYREF

  ThreadUILanguage = GetThreadUILanguage();
  v5 = sub_18005CB94(ThreadUILanguage);
  v6 = 0;
  *(_DWORD *)(a1 + 136) = a2;
  *(_DWORD *)(a1 + 140) = a2;
  *(_BYTE *)(a1 + 265) = v5 != 0;
  if ( a2 == 6 )
  {
    *(_DWORD *)(a1 + 324) = 50;
    *(_BYTE *)(a1 + 270) = 1;
  }
  sub_180533570();
  WindowInBand = (HWND)CreateWindowInBand(136315008LL, L"ImmersiveDragVisual", &pszDefault, 0x80000000LL, 0, 0);
  v8 = WindowInBand;
  if ( WindowInBand )
  {
    WindowLongPtrW = GetWindowLongPtrW(WindowInBand, -20);
    if ( (WindowLongPtrW & 0x400000) != 0 )
      SetWindowLongPtrW(v8, -20, WindowLongPtrW & 0xFFFFFFFFFFBFFFFFuLL);
    pvAttribute = 1;
    DwmSetWindowAttribute(v8, 0xCu, &pvAttribute, 4u);
  }
  else
  {
    return (unsigned int)sub_1800B1F90();
  }
  return v6;
}
