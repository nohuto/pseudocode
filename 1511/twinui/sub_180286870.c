/*
 * XREFs of sub_180286870 @ 0x180286870
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5810 @ 0x1800C5810 (sub_1800C5810.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18022C430 @ 0x18022C430 (sub_18022C430.c)
 */

__int64 __fastcall sub_180286870(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // edi
  __int64 v7; // r9
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a1 + 72;
  if ( a2 )
  {
    v4 = sub_1800C5810(v3, (HMODULE)&_ImageBase);
    v5 = v4;
    if ( v4 < 0 )
    {
      sub_1800E45D0((int)retaddr, 225, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp", v4);
      return v5;
    }
    if ( !SetWindowTextW(*(HWND *)(a1 + 24), *(LPCWSTR *)(a1 + 72)) )
      sub_18022C430((int)retaddr, 226, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp", v7);
  }
  else
  {
    sub_1800C57DC(v3);
  }
  return 0LL;
}
