/*
 * XREFs of sub_180059E30 @ 0x180059E30
 * Callers:
 *     sub_1800594FC @ 0x1800594FC (sub_1800594FC.c)
 *     sub_180574AE0 @ 0x180574AE0 (sub_180574AE0.c)
 * Callees:
 *     sub_18005A290 @ 0x18005A290 (sub_18005A290.c)
 *     sub_18005A2D8 @ 0x18005A2D8 (sub_18005A2D8.c)
 *     sub_18005A3B0 @ 0x18005A3B0 (sub_18005A3B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180059E30(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  __int64 (__fastcall ***v4)(_QWORD, __int64, _QWORD *); // rbx
  int v7; // edi
  __int64 (__fastcall *v8)(_QWORD, __int64, _QWORD *); // rdi
  int v9; // eax
  __int64 (__fastcall ***v11)(_QWORD, __int64, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  *a4 = 0LL;
  v4 = 0LL;
  v11 = 0LL;
  v7 = -2147316575;
  if ( (unsigned __int64)a2 < *(_QWORD *)(a1 + 24) )
  {
    sub_18005A2D8(&v11, *(_QWORD *)(a1 + 16) + 8LL * a2);
    v4 = v11;
    v7 = 0;
  }
  if ( v7 >= 0 )
  {
    v8 = **v4;
    if ( (char *)v8 == (char *)sub_18005A3B0 )
      v9 = sub_18005A3B0(v4, a3, a4);
    else
      v9 = v8(v4, a3, a4);
    v7 = v9;
  }
  sub_18005A290(&v11);
  return (unsigned int)v7;
}
