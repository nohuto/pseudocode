/*
 * XREFs of sub_180380E70 @ 0x180380E70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D17A0 @ 0x1802D17A0 (sub_1802D17A0.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 *     sub_180381E9C @ 0x180381E9C (sub_180381E9C.c)
 */

__int64 __fastcall sub_180380E70(__int64 a1, wchar_t *a2, int a3)
{
  int v6; // r14d
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1802D17A0(a1, &stru_180659450, a2, a3);
  v8 = 0LL;
  sub_180008184(&v8);
  v6 = sub_18037FFF0(*(_QWORD *)(a1 + 40), a2, &v8);
  if ( v6 >= 0 )
  {
    if ( a3 )
    {
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 704LL))(v8) == 6 )
        sub_180381E9C(a1, a2);
    }
    else
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 88LL))(v8);
    }
  }
  sub_180008184(&v8);
  return (unsigned int)v6;
}
