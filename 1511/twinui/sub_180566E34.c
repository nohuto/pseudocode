/*
 * XREFs of sub_180566E34 @ 0x180566E34
 * Callers:
 *     sub_18054DAC4 @ 0x18054DAC4 (sub_18054DAC4.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180566E34(__int64 a1, __int64 a2, __int64 (__fastcall ***a3)(_QWORD, _DWORD *, __int64 *))
{
  int v4; // esi
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF

  v4 = (**a3)(a3, dword_1806BB128, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v6 + 48LL))(v6, a1, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
