/*
 * XREFs of sub_1802ED6A0 @ 0x1802ED6A0
 * Callers:
 *     sub_1802ED2D0 @ 0x1802ED2D0 (sub_1802ED2D0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802ED6A0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 result; // rax

  v3 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_180671770;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = off_180671CE8;
  *(_QWORD *)(a1 + 16) = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_QWORD *)(a1 + 24) = a3;
  sub_180007414((_QWORD *)(a1 + 24));
  *(_DWORD *)(a1 + 32) = -1;
  result = a1;
  *(_QWORD *)(a1 + 40) = 0LL;
  return result;
}
