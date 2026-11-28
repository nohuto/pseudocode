/*
 * XREFs of sub_18058E730 @ 0x18058E730
 * Callers:
 *     sub_18058E6FC @ 0x18058E6FC (sub_18058E6FC.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18058E730(__int64 a1, __int64 a2, PWSTR *a3)
{
  __int64 v4; // rdi
  HRESULT Str; // ebx
  IStream *pstm; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  v4 = *(_QWORD *)(a1 + 72);
  pstm = 0LL;
  sub_1800CE624((__int64 *)&pstm);
  Str = (*(__int64 (__fastcall **)(__int64, __int64, IStream **))(*(_QWORD *)v4 + 96LL))(v4, a2, &pstm);
  if ( Str >= 0 )
  {
    if ( pstm )
    {
      Str = IStream_ReadStr(pstm, a3);
      if ( Str >= 0 )
        Str = 0;
    }
    else
    {
      Str = -2147023728;
    }
  }
  sub_1800CE624((__int64 *)&pstm);
  return (unsigned int)Str;
}
