/*
 * XREFs of sub_1800ED410 @ 0x1800ED410
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800ED410(__int64 a1, char a2)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v5)(__int64); // rsi
  __int64 v6; // rsi

  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 32) = 0LL;
    v5 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL);
    if ( v5 == sub_180096D90 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 156), 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v2 + 32) + 64LL))(v2 + 32, 1LL);
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
      }
    }
    else
    {
      v5(v2);
    }
  }
  v6 = *(_QWORD *)(a1 + 16);
  if ( v6 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
