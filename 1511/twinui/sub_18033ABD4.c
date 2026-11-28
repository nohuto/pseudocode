/*
 * XREFs of sub_18033ABD4 @ 0x18033ABD4
 * Callers:
 *     sub_18030C670 @ 0x18030C670 (sub_18030C670.c)
 *     sub_18030F2F0 @ 0x18030F2F0 (sub_18030F2F0.c)
 *     sub_180316338 @ 0x180316338 (sub_180316338.c)
 *     sub_18031BB50 @ 0x18031BB50 (sub_18031BB50.c)
 *     sub_18033A9C8 @ 0x18033A9C8 (sub_18033A9C8.c)
 *     sub_18033AD30 @ 0x18033AD30 (sub_18033AD30.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18033ABD4(__int64 a1)
{
  unsigned int v1; // ebp
  __int64 v3; // rdi

  v1 = 0;
  if ( *(_BYTE *)(a1 + 32) )
  {
    v1 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 8) + 24LL))(
           *(_QWORD *)(a1 + 8),
           1LL,
           0LL);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 256LL))(
      *(_QWORD *)(a1 + 16),
      *(unsigned int *)(a1 + 36));
    v3 = *(_QWORD *)(a1 + 16);
    *(_DWORD *)(a1 + 36) = 0;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 208LL))(v3, *(unsigned int *)(a1 + 40));
    *(_DWORD *)(a1 + 40) = 0;
    *(_BYTE *)(a1 + 32) = 0;
  }
  return v1;
}
