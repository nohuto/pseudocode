/*
 * XREFs of sub_1803E1260 @ 0x1803E1260
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803E0E1C @ 0x1803E0E1C (sub_1803E0E1C.c)
 */

__int64 __fastcall sub_1803E1260(__int64 a1, char a2)
{
  __int64 v2; // rdi
  void (__fastcall *v5)(__int64); // rsi

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    v5 = *(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v5 == (char *)&loc_1800993F0 )
      ((void (__fastcall *)(__int64))loc_1800993F0)(v2);
    else
      v5(v2);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
