/*
 * XREFs of sub_1805948BC @ 0x1805948BC
 * Callers:
 *     sub_1805950F0 @ 0x1805950F0 (sub_1805950F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18014B5E0 @ 0x18014B5E0 (sub_18014B5E0.c)
 *     sub_180214728 @ 0x180214728 (sub_180214728.c)
 *     sub_1805963B0 @ 0x1805963B0 (sub_1805963B0.c)
 */

__int64 __fastcall sub_1805948BC(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  __int64 v4; // r14
  __int64 v5; // rsi
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // rdi
  __int64 result; // rax
  unsigned int v10; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    v2 = *(_QWORD *)(a1 + 32);
    v3 = *(_QWORD *)(v2 + 88);
    v4 = v2 + 80;
    sub_180008184((__int64 *)(v2 + 80));
    v5 = *(_QWORD *)(a1 + 32);
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    v7 = sub_1805963B0(*(_QWORD *)(a1 + 32) + 120LL, v6, v5 + 144, v4, -2LL);
    if ( v7 < 0 )
      sub_180214728((int)retaddr, 101, (int)"shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp", v7);
    v8 = *(_QWORD *)(a1 + 24);
    if ( !v8 )
      sub_18014B5E0();
    result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 16LL))(*(_QWORD *)(a1 + 24));
  }
  catch ( ... )
  {
    v10 = sub_1801F3FC0();
    return sub_1801E60AC((int)retaddr, 101, (int)"shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp", v10);
  }
  return result;
}
