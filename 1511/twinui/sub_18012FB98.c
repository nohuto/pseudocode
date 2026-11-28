/*
 * XREFs of sub_18012FB98 @ 0x18012FB98
 * Callers:
 *     sub_18012FB40 @ 0x18012FB40 (sub_18012FB40.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012FB98(__int64 a1)
{
  _QWORD *v1; // rsi
  __int64 v3; // r14

  v1 = (_QWORD *)(a1 + 16);
  sub_1800968B0((_QWORD *)(a1 + 16));
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = off_180613838;
  *(_QWORD *)(a1 + 8) = off_180613800;
  *v1 = off_180613750;
  *(_DWORD *)(a1 + 44) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = off_1806137D0;
  *(_QWORD *)(a1 + 8) = off_180613798;
  *v1 = off_180613750;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_BYTE *)(a1 + 88) = 0;
  InitializeSRWLock((PSRWLOCK)(a1 + 96));
  return a1;
}
