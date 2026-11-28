/*
 * XREFs of sub_1800B71C0 @ 0x1800B71C0
 * Callers:
 *     sub_1800B74E0 @ 0x1800B74E0 (sub_1800B74E0.c)
 *     sub_180203ED0 @ 0x180203ED0 (sub_180203ED0.c)
 *     sub_1802041C0 @ 0x1802041C0 (sub_1802041C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B6D7C @ 0x1800B6D7C (sub_1800B6D7C.c)
 *     sub_1800B7244 @ 0x1800B7244 (sub_1800B7244.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B71C0(__int64 a1, __int64 a2, int a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  unsigned int v8; // eax
  unsigned int v9; // ebx
  __int64 v11[3]; // [rsp+30h] [rbp-18h] BYREF

  v5 = a5;
  v11[0] = 0LL;
  *a5 = 0LL;
  if ( (int)sub_1800B6D7C((__int64)&a5, a3, a2, v11, &a5) >= 0 && (_BYTE)a5 )
    v8 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v11[0])(v11[0], &stru_1805F6A88, v5);
  else
    v8 = sub_1800B7244(a1, v11[0], a4, v5);
  v9 = v8;
  sub_180008184(v11);
  return v9;
}
