/*
 * XREFs of sub_1801F2C90 @ 0x1801F2C90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F2668 @ 0x1801F2668 (sub_1801F2668.c)
 */

__int64 __fastcall sub_1801F2C90(__int64 a1, __int64 a2, __int64 a3)
{
  int v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  if ( (int)sub_1801F2668((_QWORD *)(a1 + 8), &v8) >= 0 )
  {
    if ( a3 && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 32LL))(a3, &v7) >= 0 && v7 == 10802 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 296LL))(a2);
    sub_180008184((__int64 *)(a1 + 32));
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 64LL))(v8, 0LL);
  }
  sub_180008184(&v8);
  return 0LL;
}
