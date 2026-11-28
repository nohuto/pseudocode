/*
 * XREFs of sub_1805765C0 @ 0x1805765C0
 * Callers:
 *     sub_180576254 @ 0x180576254 (sub_180576254.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804BE1F4 @ 0x1804BE1F4 (sub_1804BE1F4.c)
 */

__int64 __fastcall sub_1805765C0(_QWORD *a1, void *a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  LPSTREAM ppstm; // [rsp+40h] [rbp+18h] BYREF
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0LL;
  sub_180008184(&v8);
  v5 = sub_1804BE1F4(a1, v4, &v8);
  if ( v5 >= 0 )
  {
    ppstm = 0LL;
    sub_1800CE624((__int64 *)&ppstm);
    v5 = CreateStreamOnHGlobal(a2, 0, &ppstm);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, LPSTREAM))(*(_QWORD *)v8 + 40LL))(v8, ppstm);
    sub_1800CE624((__int64 *)&ppstm);
  }
  sub_180008184(&v8);
  return (unsigned int)v5;
}
