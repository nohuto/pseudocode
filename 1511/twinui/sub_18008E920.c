/*
 * XREFs of sub_18008E920 @ 0x18008E920
 * Callers:
 *     sub_18008E9F0 @ 0x18008E9F0 (sub_18008E9F0.c)
 *     sub_18008F830 @ 0x18008F830 (sub_18008F830.c)
 * Callees:
 *     sub_180065C08 @ 0x180065C08 (sub_180065C08.c)
 *     sub_180068E70 @ 0x180068E70 (sub_180068E70.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18008E920(__int64 a1)
{
  __int64 result; // rax
  _QWORD *v3; // rsi
  _QWORD *(__fastcall *v4)(_QWORD *, __int64 *, volatile signed __int32 *, unsigned int, unsigned int); // rbx
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 720), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v3 = (_QWORD *)(a1 - 200);
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 200) + 304LL))(a1 - 200) && !*(_QWORD *)(a1 - 40) )
    {
      v4 = *(_QWORD *(__fastcall **)(_QWORD *, __int64 *, volatile signed __int32 *, unsigned int, unsigned int))(*v3 + 272LL);
      if ( v4 == sub_180068E70 )
        sub_180068E70(v3, &v5, 0LL, 7u, 0);
      else
        v4(v3, &v5, 0LL, 7u, 0);
      if ( v5 )
        (*(void (__fastcall **)(_QWORD *, __int64))(*v3 + 288LL))(v3, v5);
      sub_1800905C0(&v5);
    }
    return sub_180065C08((__int64)v3, 0, 0LL);
  }
  return result;
}
