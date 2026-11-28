/*
 * XREFs of sub_1801DC570 @ 0x1801DC570
 * Callers:
 *     sub_1800F7790 @ 0x1800F7790 (sub_1800F7790.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801DC570(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 result; // rax
  unsigned __int64 i; // rsi
  __int64 v9; // rdi
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  result = (unsigned int)dword_18075F4D8;
  if ( (dword_18075F4D8 & 1) == 0 )
  {
    dword_18075F4D8 |= 1u;
    qword_18075F4E0[0] = (__int64)&stru_180602720;
    result = (__int64)&stru_180614730;
    qword_18075F4E8 = (__int64)&stru_180614730;
  }
  if ( a4 )
  {
    for ( i = 0LL; i < 2; ++i )
    {
      ppvOut = 0LL;
      sub_180008184((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             *(IUnknown **)(a1 + 8),
             (const GUID *const)qword_18075F4E0[i],
             &stru_18060B0A0,
             &ppvOut) >= 0 )
        (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, a3);
      result = sub_180008184((__int64 *)&ppvOut);
    }
  }
  v9 = *(_QWORD *)(a1 + 120);
  if ( v9 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(*(_QWORD *)v9 + 32LL))(
             *(_QWORD *)(a1 + 120),
             a2,
             1LL,
             a3);
  return result;
}
