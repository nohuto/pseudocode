/*
 * XREFs of sub_180324D64 @ 0x180324D64
 * Callers:
 *     sub_180311CD0 @ 0x180311CD0 (sub_180311CD0.c)
 *     __multtenpow12_0 @ 0x180314D60 (__multtenpow12_0.c)
 *     sub_18031DF88 @ 0x18031DF88 (sub_18031DF88.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803248DC @ 0x1803248DC (sub_1803248DC.c)
 *     sub_180324E2C @ 0x180324E2C (sub_180324E2C.c)
 *     sub_180324EC4 @ 0x180324EC4 (sub_180324EC4.c)
 */

__int64 __fastcall sub_180324D64(__int64 a1, char a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 v6; // rsi
  unsigned int v7; // eax
  __int64 v8; // r8
  void (__fastcall *v9)(__int64, _QWORD, __int64); // rdi
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rax

  result = sub_1803248DC(a1);
  if ( (_DWORD)result )
  {
    v6 = *(_QWORD *)(v5 + 64);
    v7 = sub_1803248DC(v5);
    v9 = *(void (__fastcall **)(__int64, _QWORD, __int64))(v8 + 24);
    LOBYTE(v8) = 1;
    v9(v6, v7, v8);
    v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 56LL))(*(_QWORD *)(a1 + 64));
    if ( v10 )
    {
      LOBYTE(v11) = a2;
      sub_180324EC4(a1, v10 + 216, v11);
    }
    v12 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 64LL))(*(_QWORD *)(a1 + 64));
    return sub_180324E2C(a1, 0xFFFFFFFFLL, v12);
  }
  return result;
}
