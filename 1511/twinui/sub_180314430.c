/*
 * XREFs of sub_180314430 @ 0x180314430
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180314430(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  if ( (*(_BYTE *)(a1 + 200) & 0x20) != 0 )
  {
    v1 = *(_QWORD *)(a1 + 992);
    if ( v1 )
    {
      if ( *(_QWORD *)(a1 + 240) )
        return (*(__int64 (__fastcall **)(_QWORD, __int64 (__fastcall *)(), __int64))(*(_QWORD *)v1 + 40LL))(
                 *(_QWORD *)(a1 + 992),
                 sub_18031E470,
                 a1 - 8);
    }
  }
  return result;
}
