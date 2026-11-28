/*
 * XREFs of sub_1802DA6E0 @ 0x1802DA6E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802DA6E0(__int64 a1, __int64 a2)
{
  __int64 v4; // rax

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_180659300, a2);
  if ( !a2 && !*(_BYTE *)(a1 + 212) )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 224) + 32LL))(*(_QWORD *)(a1 + 224));
  *(_BYTE *)(a1 + 212) = 1;
  v4 = **(_QWORD **)(a1 + 144);
  if ( a2 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v4 + 400))(*(_QWORD *)(a1 + 144), 0LL);
  else
    return (*(__int64 (__fastcall **)(_QWORD))(v4 + 392))(*(_QWORD *)(a1 + 144));
}
