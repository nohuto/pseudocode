/*
 * XREFs of sub_180290B00 @ 0x180290B00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180045880 @ 0x180045880 (sub_180045880.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180290B00(__int64 a1)
{
  unsigned int v1; // ebp
  unsigned int v3; // ebp
  unsigned int v4; // ebp

  v1 = *(_DWORD *)(a1 + 456);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 472) + 32LL))(*(_QWORD *)(a1 + 472), v1);
    *(_DWORD *)(a1 + 456) = 0;
  }
  v3 = *(_DWORD *)(a1 + 460);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 472) + 32LL))(*(_QWORD *)(a1 + 472), v3);
    *(_DWORD *)(a1 + 460) = 0;
  }
  v4 = *(_DWORD *)(a1 + 464);
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 472) + 32LL))(*(_QWORD *)(a1 + 472), v4);
    *(_DWORD *)(a1 + 464) = 0;
  }
  sub_180045880(a1 + 616);
  sub_1800CA7D0((__int64 *)(a1 + 472));
  return 0LL;
}
