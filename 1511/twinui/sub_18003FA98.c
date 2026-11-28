/*
 * XREFs of sub_18003FA98 @ 0x18003FA98
 * Callers:
 *     sub_18003F930 @ 0x18003F930 (sub_18003F930.c)
 * Callees:
 *     sub_1800BDEA0 @ 0x1800BDEA0 (sub_1800BDEA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003FA98(__int64 a1)
{
  __int64 v1; // rbx
  void (__fastcall *v3)(__int64, __int64); // rsi
  __int64 v4; // rsi

  v1 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)a1 = off_1805FD250;
  *(_QWORD *)(a1 + 8) = off_1805FD1E8;
  if ( v1 )
  {
    v3 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 24LL);
    if ( (char *)v3 == (char *)sub_1800BDEA0 )
      sub_1800BDEA0(v1, 0xFFFFFFFFLL);
    else
      v3(v1, 0xFFFFFFFFLL);
  }
  v4 = *(_QWORD *)(a1 + 40);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 40) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *(_DWORD *)(a1 + 36) = -1073741823;
  return sub_1800CA7D0(a1 + 24);
}
