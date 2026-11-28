/*
 * XREFs of sub_180028A80 @ 0x180028A80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180029E20 @ 0x180029E20 (sub_180029E20.c)
 *     sub_18004B790 @ 0x18004B790 (sub_18004B790.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180028A80(__int64 a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  void (__fastcall *v5)(__int64, __int64); // rdi
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  v3 = sub_18004B790(a1 + 168, &v8);
  v4 = v3;
  if ( v3 < 0 )
  {
    sub_1800E45D0(retaddr, 195LL, "shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp", (unsigned int)v3);
  }
  else
  {
    v5 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 32LL);
    if ( (char *)v5 == (char *)sub_180029E20 )
      sub_180029E20(v8, a2);
    else
      v5(v8, a2);
    v4 = 0;
  }
  sub_180008184(&v8);
  return v4;
}
