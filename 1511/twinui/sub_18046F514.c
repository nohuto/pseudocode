/*
 * XREFs of sub_18046F514 @ 0x18046F514
 * Callers:
 *     sub_1804698B0 @ 0x1804698B0 (sub_1804698B0.c)
 *     sub_18046B1C0 @ 0x18046B1C0 (sub_18046B1C0.c)
 *     sub_18046B630 @ 0x18046B630 (sub_18046B630.c)
 *     sub_18046EBB8 @ 0x18046EBB8 (sub_18046EBB8.c)
 *     sub_1804704C8 @ 0x1804704C8 (sub_1804704C8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18046F514(__int64 a1, char a2)
{
  __int64 v4; // r14
  int v5; // ebp
  __int64 v6; // rdi

  if ( a2 != *(_BYTE *)(a1 + 254) && a2 && (v4 = *(_QWORD *)(a1 + 336)) != 0 )
    v5 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 272LL))(*(_QWORD *)(a1 + 336));
  else
    v5 = 0;
  if ( v5 >= 0 )
  {
    *(_BYTE *)(a1 + 254) = a2;
    if ( !a2 )
    {
      if ( *(_QWORD *)(a1 + 256) )
      {
        sub_180008184((__int64 *)(a1 + 256));
        (*(void (__fastcall **)(_QWORD, void *, _QWORD, _QWORD))(**(_QWORD **)(a1 + 272) + 32LL))(
          *(_QWORD *)(a1 + 272),
          &unk_1806CC078,
          0LL,
          0LL);
      }
      v6 = *(_QWORD *)(a1 + 336);
      if ( v6 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 296LL))(*(_QWORD *)(a1 + 336));
        sub_180008184((__int64 *)(a1 + 336));
      }
      *(_BYTE *)(a1 + 252) = 1;
    }
  }
  return (unsigned int)v5;
}
