/*
 * XREFs of sub_1802D50C4 @ 0x1802D50C4
 * Callers:
 *     sub_18012CC38 @ 0x18012CC38 (sub_18012CC38.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_1802D50C4(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  int v2; // ebx
  __int64 v3; // rdi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  if ( a1 )
  {
    sub_180008184(&v5);
    v2 = (**a1)(a1, &unk_1806A9D78, &v5);
  }
  else
  {
    v2 = -2147467259;
  }
  if ( v2 == -2147467262 )
  {
    v6 = 0LL;
    sub_180008184(&v6);
    v2 = (**a1)(a1, &unk_1806B6530, &v6);
    if ( v2 >= 0 )
    {
      v3 = v6;
      sub_180008184(&v5);
      v2 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v3 + 24LL))(v3, &unk_1806A9D78, &v5);
    }
    sub_180008184(&v6);
  }
  sub_180008184(&v5);
  return v2 >= 0;
}
