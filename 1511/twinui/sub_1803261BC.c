/*
 * XREFs of sub_1803261BC @ 0x1803261BC
 * Callers:
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 * Callees:
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 */

bool __fastcall sub_1803261BC(__int64 a1, _QWORD *a2)
{
  bool v4; // al
  char v5; // r8
  __int64 (*v7)(void); // [rsp+38h] [rbp+10h] BYREF

  v7 = DirectUI::TouchButton::Click;
  v4 = sub_1801EF2C8(a2 + 1, (__int64 (__fastcall **)(char *))&v7);
  v5 = 0;
  if ( v4 )
    return *a2 == *(_QWORD *)(a1 + 248);
  return v5;
}
