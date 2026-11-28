/*
 * XREFs of sub_180295548 @ 0x180295548
 * Callers:
 *     sub_180294DB0 @ 0x180294DB0 (sub_180294DB0.c)
 *     sub_1802952A0 @ 0x1802952A0 (sub_1802952A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_1802956FC @ 0x1802956FC (sub_1802956FC.c)
 */

void __fastcall sub_180295548(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // eax

  if ( *(_QWORD *)(a1 + 96) && *(_BYTE *)(a1 + 304) )
  {
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 28) & 8) != 0
      && *((_BYTE *)RequestContext + 25) >= 4u )
    {
      sub_1802956FC(
        *((_QWORD *)RequestContext + 2),
        a2,
        a3,
        *(unsigned int *)(a1 + 288),
        *(_DWORD *)(a1 + 292),
        *(_DWORD *)(a1 + 296),
        *(_DWORD *)(a1 + 300));
    }
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 96) + 32LL))(*(_QWORD *)(a1 + 96), a1 + 288);
    if ( v4 < 0 && RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 8) != 0 )
      sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x2Eu, (__int64)&stru_1806212B8, v4);
  }
}
