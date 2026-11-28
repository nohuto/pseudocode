/*
 * XREFs of sub_18049E8F0 @ 0x18049E8F0
 * Callers:
 *     sub_18049E5E0 @ 0x18049E5E0 (sub_18049E5E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18049ED9C @ 0x18049ED9C (sub_18049ED9C.c)
 */

__int64 __fastcall sub_18049E8F0(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = sub_18049ED9C(a1 - 24);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(
               *(_QWORD *)(a1 + 48),
               *(_QWORD *)(a1 + 96),
               *(_QWORD *)(a1 + 72),
               *(unsigned int *)(a1 + 64));
    if ( (int)result >= 0 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(
                 *(_QWORD *)(a1 + 48),
                 a2 | 0xCu);
      if ( (int)result >= 0 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 48LL))(*(_QWORD *)(a1 + 48), a4);
        if ( (int)result >= 0 )
          return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 40LL))(*(_QWORD *)(a1 + 48), a3);
      }
    }
  }
  return result;
}
