/*
 * XREFs of sub_1801F2D70 @ 0x1801F2D70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F2668 @ 0x1801F2668 (sub_1801F2668.c)
 */

__int64 __fastcall sub_1801F2D70(__int64 a1, __int64 a2)
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 296LL))(a2);
  sub_180008184((__int64 *)(a1 + 32));
  v4 = 0LL;
  if ( (int)sub_1801F2668((_QWORD *)(a1 + 8), &v4) >= 0 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 64LL))(v4, 1LL);
  sub_180008184(&v4);
  return 0LL;
}
