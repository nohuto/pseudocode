/*
 * XREFs of sub_180387AA0 @ 0x180387AA0
 * Callers:
 *     sub_1803883F0 @ 0x1803883F0 (sub_1803883F0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180387AA0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 result; // rax

  *(_QWORD *)a1 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_QWORD *)(a1 + 8) = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  *(_QWORD *)(a1 + 16) = a8;
  sub_180007414((_QWORD *)(a1 + 16));
  *(_DWORD *)(a1 + 28) = a5;
  *(_DWORD *)(a1 + 32) = a6;
  *(_DWORD *)(a1 + 36) = a7;
  *(_QWORD *)(a1 + 40) = a9;
  *(_QWORD *)(a1 + 48) = a10;
  result = a1;
  *(_DWORD *)(a1 + 24) = a4;
  return result;
}
