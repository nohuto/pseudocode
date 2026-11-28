/*
 * XREFs of sub_1804C2B28 @ 0x1804C2B28
 * Callers:
 *     sub_1804C1A00 @ 0x1804C1A00 (sub_1804C1A00.c)
 *     sub_1804C22D0 @ 0x1804C22D0 (sub_1804C22D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804BF7FC @ 0x1804BF7FC (sub_1804BF7FC.c)
 *     sub_1804C1D5C @ 0x1804C1D5C (sub_1804C1D5C.c)
 */

__int64 __fastcall sub_1804C2B28(__int64 a1)
{
  __int64 result; // rax
  __int64 *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rsi
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  result = sub_180058198(&stru_18075DAA0, 0x10002u);
  if ( (int)result >= 0 )
  {
    result = sub_1804C1D5C();
    if ( (int)result >= 0 )
    {
      result = RegisterPVLBehaviorFactory();
      if ( (int)result >= 0 )
      {
        v3 = sub_1804BF7FC(&v7);
        v4 = *v3;
        *v3 = 0LL;
        v5 = *(_QWORD *)(a1 + 328);
        *(_QWORD *)(a1 + 328) = v4;
        v8 = v5;
        sub_180008184(&v8);
        v6 = v7;
        if ( v7 )
        {
          v7 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
        return *(_QWORD *)(a1 + 328) == 0LL ? 0x8007000E : 0;
      }
    }
  }
  return result;
}
