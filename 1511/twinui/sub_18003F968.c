/*
 * XREFs of sub_18003F968 @ 0x18003F968
 * Callers:
 *     sub_18003F7E8 @ 0x18003F7E8 (sub_18003F7E8.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003F968(__int64 a1)
{
  _QWORD *v1; // rsi
  __int64 v3; // r14
  __int64 result; // rax

  v1 = (_QWORD *)(a1 + 8);
  sub_1800968B0(a1 + 8);
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = off_1805FD230;
  *v1 = off_1805FD1E8;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = off_1805FD250;
  *v1 = off_1805FD1E8;
  result = a1;
  *(_QWORD *)(a1 + 40) = 0LL;
  return result;
}
