/*
 * XREFs of sub_1802CBAEC @ 0x1802CBAEC
 * Callers:
 *     sub_1802CBB64 @ 0x1802CBB64 (sub_1802CBB64.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805492D4 @ 0x1805492D4 (sub_1805492D4.c)
 *     sub_18056D3E0 @ 0x18056D3E0 (sub_18056D3E0.c)
 */

__int64 __fastcall sub_1802CBAEC(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 v6; // rax

  result = sub_1805492D4(a1);
  if ( (int)result >= 0 )
  {
    if ( !*(_QWORD *)(v5 + 72) )
    {
      v6 = sub_18056D3E0(1LL);
      *(_QWORD *)(a1 + 72) = v6;
      if ( v6 )
      {
LABEL_6:
        result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 152LL))(a1, a2);
        ++*(_DWORD *)(a1 + 124);
        return result;
      }
      result = 2147942414LL;
    }
    if ( (int)result < 0 )
      return result;
    goto LABEL_6;
  }
  return result;
}
