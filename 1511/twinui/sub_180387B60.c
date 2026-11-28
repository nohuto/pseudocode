/*
 * XREFs of sub_180387B60 @ 0x180387B60
 * Callers:
 *     sub_18037B7F0 @ 0x18037B7F0 (sub_18037B7F0.c)
 *     sub_18037DDFC @ 0x18037DDFC (sub_18037DDFC.c)
 *     sub_18037DEE0 @ 0x18037DEE0 (sub_18037DEE0.c)
 *     sub_18037E8D0 @ 0x18037E8D0 (sub_18037E8D0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180387B60(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        char a7,
        __int64 a8,
        int a9)
{
  __int64 result; // rax

  *(_QWORD *)a1 = a2;
  sub_180007414((_QWORD *)a1);
  *(_QWORD *)(a1 + 8) = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  *(_QWORD *)(a1 + 16) = a4;
  if ( a4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  *(_DWORD *)(a1 + 24) = a5;
  *(_DWORD *)(a1 + 32) = a6;
  *(_BYTE *)(a1 + 36) = a7;
  *(_DWORD *)(a1 + 40) = a9;
  result = a1;
  *(_DWORD *)(a1 + 28) = 1;
  return result;
}
