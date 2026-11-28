/*
 * XREFs of sub_180045F80 @ 0x180045F80
 * Callers:
 *     sub_18012DDAC @ 0x18012DDAC (sub_18012DDAC.c)
 *     sub_1804E6790 @ 0x1804E6790 (sub_1804E6790.c)
 *     sub_1804E67C0 @ 0x1804E67C0 (sub_1804E67C0.c)
 *     sub_18050ACC8 @ 0x18050ACC8 (sub_18050ACC8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800DA734 @ 0x1800DA734 (sub_1800DA734.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180045F80(__int64 a1)
{
  unsigned int v1; // edi
  int v3; // eax
  __int64 v5; // rdx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v7[2]; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v1 = 0;
  v6 = 0LL;
  v7[0] = 0LL;
  v7[1] = 0LL;
  sub_180008184(&v6);
  v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 56LL))(a1, &v6);
  if ( v3 < 0 )
  {
    v5 = 252LL;
LABEL_7:
    sub_180145174(retaddr, v5, "shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp", (unsigned int)v3);
    goto LABEL_4;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a1 + 104LL))(a1, v7);
  if ( v3 < 0 )
  {
    v5 = 253LL;
    goto LABEL_7;
  }
  v1 = sub_1800DA734(v7, v6);
LABEL_4:
  sub_180008184(&v6);
  return v1;
}
