/*
 * XREFs of sub_1804C1790 @ 0x1804C1790
 * Callers:
 *     sub_1804C2360 @ 0x1804C2360 (sub_1804C2360.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804BFEB8 @ 0x1804BFEB8 (sub_1804BFEB8.c)
 */

__int64 __fastcall sub_1804C1790(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v6; // rdi
  __int64 result; // rax

  *a4 = 0LL;
  if ( a2 <= 0 )
    return 2147549183LL;
  if ( a2 <= 2 )
    return 2147500033LL;
  if ( a2 != 8 )
    return 2147549183LL;
  v6 = (_QWORD *)(a1 + 104);
  if ( *(_QWORD *)(a1 + 104) )
    return (**(__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))*v6)(*v6, a3, a4);
  sub_180008184((__int64 *)(a1 + 104));
  result = sub_1804BFEB8(v6);
  if ( (int)result >= 0 )
    return (**(__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))*v6)(*v6, a3, a4);
  return result;
}
