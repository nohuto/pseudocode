/*
 * XREFs of sub_180512454 @ 0x180512454
 * Callers:
 *     sub_180512E80 @ 0x180512E80 (sub_180512E80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180512454(__int64 a1)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  int v4; // edx
  void *v5; // rsi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  ppvOut = 0LL;
  sub_1800CA7D0((__int64 *)&ppvOut);
  v2 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F4C58, &stru_1805F4C58, &ppvOut);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 298;
LABEL_5:
    sub_1800E45D0((int)retaddr, v4, (int)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp", v2);
    goto LABEL_6;
  }
  v5 = ppvOut;
  sub_180008184((__int64 *)(a1 + 64));
  v2 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v5 + 56LL))(v5, a1 + 64);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 299;
    goto LABEL_5;
  }
LABEL_6:
  sub_1800CA7D0((__int64 *)&ppvOut);
  return v3;
}
