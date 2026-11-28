/*
 * XREFs of sub_180204588 @ 0x180204588
 * Callers:
 *     sub_180204080 @ 0x180204080 (sub_180204080.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B6D7C @ 0x1800B6D7C (sub_1800B6D7C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802043F4 @ 0x1802043F4 (sub_1802043F4.c)
 */

__int64 __fastcall sub_180204588(__int64 a1, __int64 a2, int a3, __int64 *a4, __int64 *a5)
{
  __int64 *v5; // rsi
  __int64 v10; // rcx
  unsigned int v11; // eax
  unsigned int v12; // ebx
  __int64 v14[3]; // [rsp+30h] [rbp-18h] BYREF

  v5 = a5;
  v14[0] = 0LL;
  *a5 = 0LL;
  sub_180008184(v14);
  if ( (int)sub_1800B6D7C(v10, a3, a2, v14, &a5) >= 0 && (_BYTE)a5 )
    v11 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))v14[0])(v14[0], &stru_1805F6A88, v5);
  else
    v11 = sub_1802043F4(a1, v14[0], a4, v5);
  v12 = v11;
  sub_180008184(v14);
  return v12;
}
