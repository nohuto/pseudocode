/*
 * XREFs of sub_18058DCDC @ 0x18058DCDC
 * Callers:
 *     sub_18058E6E0 @ 0x18058E6E0 (sub_18058E6E0.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18058DCDC(__int64 a1, __int64 a2, void *a3)
{
  __int64 v3; // rdi
  int v6; // ebx
  HRESULT v7; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  IStream *pstm; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 168);
  pstm = 0LL;
  sub_1800CE624((__int64 *)&pstm);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, IStream **))(*(_QWORD *)v3 + 48LL))(v3, a2, &pstm);
  if ( v6 >= 0 )
  {
    if ( pstm )
    {
      v7 = IStream_Read(pstm, a3, 4u);
      v6 = v7;
      if ( v7 >= 0 )
        v6 = 0;
      else
        sub_1800E45D0((int)retaddr, 1394, (int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp", v7);
    }
    else
    {
      v6 = -2147023728;
    }
  }
  sub_1800CE624((__int64 *)&pstm);
  return (unsigned int)v6;
}
