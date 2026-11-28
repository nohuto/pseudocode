/*
 * XREFs of sub_1800FABD0 @ 0x1800FABD0
 * Callers:
 *     sub_1800FA984 @ 0x1800FA984 (sub_1800FA984.c)
 * Callees:
 *     sub_18009F0A0 @ 0x18009F0A0 (sub_18009F0A0.c)
 *     sub_1800F9960 @ 0x1800F9960 (sub_1800F9960.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FABD0(__int64 a1)
{
  __int64 v2; // rdi
  unsigned int v3; // ebp
  __int64 (__fastcall *v4)(RTL_SRWLOCK *, int); // rsi
  __int64 result; // rax
  volatile signed __int32 *v6; // rdi
  __int64 (__fastcall *v7)(volatile signed __int32 *); // rsi

  *(_QWORD *)(a1 + 16) = 0LL;
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    v3 = *(_DWORD *)(a1 + 24);
    v4 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, int))(*(_QWORD *)v2 + 64LL);
    if ( v4 == sub_18009F0A0 )
      result = sub_18009F0A0(*(RTL_SRWLOCK **)(a1 + 32), v3);
    else
      result = v4(*(RTL_SRWLOCK **)(a1 + 32), v3);
    v6 = *(volatile signed __int32 **)(a1 + 32);
    if ( v6 )
    {
      *(_QWORD *)(a1 + 32) = 0LL;
      v7 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL);
      if ( v7 == sub_1800F9960 )
        result = sub_1800F9960(v6);
      else
        result = v7(v6);
    }
    *(_DWORD *)(a1 + 24) = 0;
  }
  return result;
}
