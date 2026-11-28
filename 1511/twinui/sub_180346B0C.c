/*
 * XREFs of sub_180346B0C @ 0x180346B0C
 * Callers:
 *     sub_180345528 @ 0x180345528 (sub_180345528.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180342C60 @ 0x180342C60 (sub_180342C60.c)
 *     sub_180346AEC @ 0x180346AEC (sub_180346AEC.c)
 */

char __fastcall sub_180346B0C(__int64 a1, __int64 a2, unsigned int a3)
{
  char v6; // si
  int v8; // [rsp+50h] [rbp+8h] BYREF
  int v9; // [rsp+58h] [rbp+10h] BYREF

  v6 = 0;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64, int *))(**(_QWORD **)(a1 + 224) + 56LL))(
         *(_QWORD *)(a1 + 224),
         *(_QWORD *)(a2 + 8),
         1LL,
         &v8) >= 0
    && (int)sub_180342C60(*(__int64 **)(a1 + 224), a3, &v9) >= 0
    && (v8 == a3 || v8 == *(_DWORD *)a2)
    && v9 == 3
    && *(_DWORD *)(a1 + 352) == 1
    && !sub_180346AEC(a1) )
  {
    return 1;
  }
  return v6;
}
