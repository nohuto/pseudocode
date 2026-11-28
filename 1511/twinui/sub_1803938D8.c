/*
 * XREFs of sub_1803938D8 @ 0x1803938D8
 * Callers:
 *     sub_180393ED0 @ 0x180393ED0 (sub_180393ED0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803938D8(__int64 a1, void *a2)
{
  int v4; // ebp
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, unsigned int *))(**(_QWORD **)(a1 + 72) + 24LL))(
         *(_QWORD *)(a1 + 72),
         a2,
         0x8000LL,
         &v6);
  if ( v4 >= 0 )
    (*(void (__fastcall **)(_QWORD, void *, _QWORD))(**(_QWORD **)(a1 + 80) + 64LL))(*(_QWORD *)(a1 + 80), a2, v6);
  CoTaskMemFree(a2);
  return (unsigned int)v4;
}
