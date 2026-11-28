/*
 * XREFs of sub_1800B84C0 @ 0x1800B84C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B9E00 @ 0x1800B9E00 (sub_1800B9E00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B84C0(__int64 a1, char a2)
{
  __int64 v2; // rsi
  __int64 v5; // rbx
  void (__fastcall *v6)(__int64); // rsi

  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 32) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v5 = *(_QWORD *)(a1 + 24);
  if ( v5 )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
    v6 = *(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL);
    if ( (char *)v6 == (char *)sub_1800B9E00 )
      sub_1800B9E00(v5);
    else
      v6(v5);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
