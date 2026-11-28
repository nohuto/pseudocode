/*
 * XREFs of sub_180414290 @ 0x180414290
 * Callers:
 *     sub_180414860 @ 0x180414860 (sub_180414860.c)
 *     sub_180414A00 @ 0x180414A00 (sub_180414A00.c)
 *     sub_180414BA0 @ 0x180414BA0 (sub_180414BA0.c)
 *     sub_180414D40 @ 0x180414D40 (sub_180414D40.c)
 *     sub_180414EE0 @ 0x180414EE0 (sub_180414EE0.c)
 *     sub_1804652A0 @ 0x1804652A0 (sub_1804652A0.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 */

// Hidden C++ exception states: #wind=2
LPSTREAM *__fastcall sub_180414290(LPSTREAM *ppstm, __int64 a2, IUnknown *a3, __int64 a4)
{
  HRESULT StreamOnHGlobal; // eax

  *ppstm = 0LL;
  *((_DWORD *)ppstm + 2) = 0;
  if ( a2 && a4 )
  {
    sub_1800CE624((__int64 *)ppstm);
    StreamOnHGlobal = CreateStreamOnHGlobal(0LL, 1, ppstm);
    *((_DWORD *)ppstm + 2) = StreamOnHGlobal;
    if ( StreamOnHGlobal >= 0 )
      *((_DWORD *)ppstm + 2) = CoMarshalInterface(*ppstm, &stru_1806D8278, a3, 0, 0LL, 1u);
  }
  else
  {
    *((_DWORD *)ppstm + 2) = -2147467262;
  }
  return ppstm;
}
