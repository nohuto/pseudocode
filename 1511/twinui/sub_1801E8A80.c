/*
 * XREFs of sub_1801E8A80 @ 0x1801E8A80
 * Callers:
 *     sub_18015AB30 @ 0x18015AB30 (sub_18015AB30.c)
 *     sub_18015AB40 @ 0x18015AB40 (sub_18015AB40.c)
 *     sub_18015AB50 @ 0x18015AB50 (sub_18015AB50.c)
 *     sub_18015AB60 @ 0x18015AB60 (sub_18015AB60.c)
 *     sub_1801E8548 @ 0x1801E8548 (sub_1801E8548.c)
 *     sub_1801E893C @ 0x1801E893C (sub_1801E893C.c)
 *     sub_1801E8B10 @ 0x1801E8B10 (sub_1801E8B10.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E8A80(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 104);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 104), v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_6;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_6:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 48) + 64LL))(a1 + 48, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
