/*
 * XREFs of sub_1803885A0 @ 0x1803885A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180388DF0 @ 0x180388DF0 (sub_180388DF0.c)
 */

__int64 __fastcall sub_1803885A0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_180388DF0();
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, _QWORD))(**(_QWORD **)(a1 + 16) + 32LL))(
               *(_QWORD *)(a1 + 16),
               &unk_1806BD8C8,
               a2,
               0LL);
    if ( (int)result >= 0 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, _QWORD))(**(_QWORD **)(a1 + 16) + 32LL))(
                 *(_QWORD *)(a1 + 16),
                 &unk_1806BD8C8,
                 a2 + 2,
                 0LL);
      if ( (int)result >= 0 )
        return (*(__int64 (__fastcall **)(_QWORD, void *, __int64, _QWORD))(**(_QWORD **)(a1 + 16) + 32LL))(
                 *(_QWORD *)(a1 + 16),
                 &unk_1806BD8C8,
                 a2 + 3,
                 0LL);
    }
  }
  return result;
}
