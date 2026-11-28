/*
 * XREFs of sub_18030D980 @ 0x18030D980
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180318164 @ 0x180318164 (sub_180318164.c)
 */

__int64 __fastcall sub_18030D980(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+58h] [rbp+20h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *))(**(_QWORD **)(a1 + 256) + 24LL))(
             *(_QWORD *)(a1 + 256),
             a2,
             &v6);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 224) + 136LL))(
               *(_QWORD *)(a1 + 224),
               v6,
               0LL,
               &v7);
    if ( (int)result >= 0 )
      return sub_180318164(a1 - 16, v7, a3);
  }
  return result;
}
