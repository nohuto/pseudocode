/*
 * XREFs of sub_1805D57A8 @ 0x1805D57A8
 * Callers:
 *     sub_1805CF380 @ 0x1805CF380 (sub_1805CF380.c)
 *     sub_1805D01CC @ 0x1805D01CC (sub_1805D01CC.c)
 *     sub_1805D2988 @ 0x1805D2988 (sub_1805D2988.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805D5104 @ 0x1805D5104 (sub_1805D5104.c)
 */

__int64 __fastcall sub_1805D57A8(__int64 *a1, __int64 a2, __int64 a3, char a4)
{
  __int64 result; // rax
  __int64 v7; // r8
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+28h] [rbp-10h] BYREF

  result = sub_1805D5104(a1, a2, &v8);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v8 + 200LL))(v8, &unk_1806DCA80, &v9);
    if ( (int)result >= 0 )
    {
      LOBYTE(v7) = a4;
      return (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v9 + 16LL))(v9, a3, v7);
    }
  }
  return result;
}
