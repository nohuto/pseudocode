/*
 * XREFs of sub_18030EA50 @ 0x18030EA50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180317B30 @ 0x180317B30 (sub_180317B30.c)
 */

__int64 __fastcall sub_18030EA50(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  __int64 result; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  *a4 = 0;
  result = sub_180317B30(a1 - 8, a2, &v7);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *))(*(_QWORD *)v7 + 16LL))(v7, a3, a4);
  return result;
}
