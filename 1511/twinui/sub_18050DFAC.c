/*
 * XREFs of sub_18050DFAC @ 0x18050DFAC
 * Callers:
 *     sub_18050E910 @ 0x18050E910 (sub_18050E910.c)
 *     sub_18050FDB0 @ 0x18050FDB0 (sub_18050FDB0.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18050DFAC(__int64 a1, _QWORD *a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  int v6; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  ppvOut = 0LL;
  sub_1800CA7D0((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &guidService, &stru_1805F6B00, &ppvOut);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 945;
LABEL_5:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v4);
    goto LABEL_6;
  }
  v4 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, const IID *, _QWORD *))(*(_QWORD *)ppvOut + 72LL))(
         ppvOut,
         0LL,
         &stru_1805F6A78,
         &stru_1805F6A88,
         a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 946;
    goto LABEL_5;
  }
LABEL_6:
  sub_1800CA7D0((__int64 *)&ppvOut);
  return v5;
}
