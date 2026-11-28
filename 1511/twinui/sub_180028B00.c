/*
 * XREFs of sub_180028B00 @ 0x180028B00
 * Callers:
 *     sub_18002E010 @ 0x18002E010 (sub_18002E010.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002A1A0 @ 0x18002A1A0 (sub_18002A1A0.c)
 *     sub_18002ABF0 @ 0x18002ABF0 (sub_18002ABF0.c)
 *     sub_18004B7F0 @ 0x18004B7F0 (sub_18004B7F0.c)
 *     sub_18013EBF4 @ 0x18013EBF4 (sub_18013EBF4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180028B00(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64))
{
  int v4; // eax
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(_QWORD, void *, __int64); // rsi
  int v7; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = 0LL;
  v4 = sub_18004B7F0(a1 + 32, &v10);
  if ( v4 < 0 )
    sub_180145174(retaddr, 231LL, "shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp", (unsigned int)v4);
  v5 = a1 + 56;
  sub_18013EBF4(v5);
  v6 = **a2;
  if ( (char *)v6 == (char *)sub_18002ABF0 )
    v7 = sub_18002ABF0(a2, &unk_1805F98F8, v5);
  else
    v7 = v6(a2, &unk_1805F98F8, v5);
  if ( v7 < 0 )
    sub_180145174(retaddr, 234LL, "shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp", (unsigned int)v7);
  sub_18002A1A0(&v10);
  return sub_180008184(&v10);
}
