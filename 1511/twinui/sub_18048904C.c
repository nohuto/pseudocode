/*
 * XREFs of sub_18048904C @ 0x18048904C
 * Callers:
 *     sub_18045A758 @ 0x18045A758 (sub_18045A758.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180488848 @ 0x180488848 (sub_180488848.c)
 *     sub_18048A37C @ 0x18048A37C (sub_18048A37C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18048904C(int a1, int a2, int a3, _QWORD *a4)
{
  __int64 v8; // rbx
  unsigned int v9; // esi
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  *a4 = 0LL;
  sub_180488848(&v11);
  v8 = v11;
  if ( v11 )
    v9 = sub_18048A37C(v11, a1, a2, a3, (__int64)a4);
  else
    v9 = -2147024882;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  return v9;
}
