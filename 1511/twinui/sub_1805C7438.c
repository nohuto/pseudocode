/*
 * XREFs of sub_1805C7438 @ 0x1805C7438
 * Callers:
 *     sub_1805C7370 @ 0x1805C7370 (sub_1805C7370.c)
 *     sub_1805C7D7C @ 0x1805C7D7C (sub_1805C7D7C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_1805C7438(__int64 a1, unsigned __int8 a2)
{
  if ( !*(_DWORD *)(a1 + 184) )
    *(_DWORD *)(a1 + 184) = 2
                          - ((*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 32) + 48LL))(
                               *(_QWORD *)(a1 + 32),
                               a2) != 0);
  return *(_DWORD *)(a1 + 184) == 1;
}
