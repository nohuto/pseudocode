/*
 * XREFs of sub_180005330 @ 0x180005330
 * Callers:
 *     sub_180006870 @ 0x180006870 (sub_180006870.c)
 *     sub_1803E8310 @ 0x1803E8310 (sub_1803E8310.c)
 * Callees:
 *     sub_180027370 @ 0x180027370 (sub_180027370.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180005330(__int64 a1)
{
  unsigned int v1; // edi
  void (__fastcall *v3)(_QWORD, _QWORD); // rbp

  v1 = *(_DWORD *)(a1 + 1544);
  if ( v1 )
  {
    v3 = *(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 1536) + 32LL);
    if ( (char *)v3 == (char *)sub_180027370 )
      sub_180027370(*(_QWORD *)(a1 + 1536), v1);
    else
      v3(*(_QWORD *)(a1 + 1536), v1);
    *(_DWORD *)(a1 + 1544) = 0;
  }
  return 0LL;
}
