/*
 * XREFs of sub_18031C7C8 @ 0x18031C7C8
 * Callers:
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18031C7C8(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // r8
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 272) + 24LL))(
             *(_QWORD *)(a1 + 272),
             *(_QWORD *)(a2 + 40),
             &v6);
  if ( (int)result < 0
    || (LOBYTE(v5) = 1,
        result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)(a1 + 8) + 280LL))(a1 + 8, v6, v5),
        (int)result < 0) )
  {
    *(_DWORD *)(a2 + 72) = result;
  }
  else
  {
    *(_BYTE *)(a2 + 24) = 1;
  }
  return result;
}
