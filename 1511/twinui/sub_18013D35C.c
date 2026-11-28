/*
 * XREFs of sub_18013D35C @ 0x18013D35C
 * Callers:
 *     sub_18013D2D0 @ 0x18013D2D0 (sub_18013D2D0.c)
 * Callees:
 *     sub_1800D6D80 @ 0x1800D6D80 (sub_1800D6D80.c)
 *     sub_1800D6F90 @ 0x1800D6F90 (sub_1800D6F90.c)
 *     sub_1800D711C @ 0x1800D711C (sub_1800D711C.c)
 *     sub_18010C900 @ 0x18010C900 (sub_18010C900.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18013D35C(_QWORD *a1)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v3; // rax
  int v4; // edi
  __int64 (__fastcall *v5)(__int64, const IID *, _QWORD *); // rdi
  int v6; // eax
  __int64 (__fastcall *v7)(__int64); // rsi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = (RTL_SRWLOCK *)operator new(0xB0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = sub_1800D6F90(v3);
    v4 = sub_1800D711C((__int64)v2);
    if ( v4 >= 0 )
    {
      v5 = *(__int64 (__fastcall **)(__int64, const IID *, _QWORD *))v2->Ptr;
      if ( (char *)v5 == (char *)sub_18010C900 )
        v6 = sub_18010C900((__int64)v2, &iid, a1);
      else
        v6 = v5((__int64)v2, &iid, a1);
      v4 = v6;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
  {
    v7 = (__int64 (__fastcall *)(__int64))*((_QWORD *)v2->Ptr + 2);
    if ( v7 == sub_1800D6D80 )
      sub_1800D6D80((__int64)v2);
    else
      v7((__int64)v2);
  }
  return (unsigned int)v4;
}
