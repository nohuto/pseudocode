/*
 * XREFs of sub_1803D23C0 @ 0x1803D23C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803D2680 @ 0x1803D2680 (sub_1803D2680.c)
 *     sub_1803D29B0 @ 0x1803D29B0 (sub_1803D29B0.c)
 */

__int64 __fastcall sub_1803D23C0(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v4; // esi
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v4 = sub_1803D2680(a1, &xmmword_1805EE448, a2, a3);
    if ( v4 >= 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 240) + 128LL))(*(_QWORD *)(a1 + 240));
  }
  else
  {
    ppvOut = 0LL;
    sub_1800CA7D0((__int64 *)&ppvOut);
    v4 = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &stru_1805EF3B8, &stru_1805EED90, &ppvOut);
    if ( v4 >= 0 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 72LL))(ppvOut);
      v4 = -2147467259;
    }
    sub_1803D29B0(a1 - 16, 0LL);
    sub_1800CA7D0((__int64 *)&ppvOut);
  }
  return (unsigned int)v4;
}
