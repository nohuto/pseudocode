/*
 * XREFs of sub_1805B6420 @ 0x1805B6420
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805BABC4 @ 0x1805BABC4 (sub_1805BABC4.c)
 */

__int64 __fastcall sub_1805B6420(__int64 a1, __int64 a2)
{
  int v2; // ebp
  __int64 v4; // rdi

  v2 = a2;
  if ( !*(_BYTE *)(a1 + 424) )
  {
    LOBYTE(a2) = a2 != 0;
    sub_1805BABC4(a1 - 16, a2);
  }
  if ( (*(_BYTE *)(a1 + 120) & 0x40) != 0 )
  {
    *(_DWORD *)(a1 + 496) |= 2u;
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 600LL))(*(_QWORD *)(a1 + 64));
  }
  v4 = *(_QWORD *)(a1 + 88);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)v4 + 88LL))(
      *(_QWORD *)(a1 + 88),
      *(_QWORD *)(a1 + 128),
      *(_QWORD *)(a1 + 48),
      *(_QWORD *)(a1 + 64),
      v2);
  return 0LL;
}
