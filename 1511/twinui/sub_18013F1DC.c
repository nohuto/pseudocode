/*
 * XREFs of sub_18013F1DC @ 0x18013F1DC
 * Callers:
 *     sub_180021F98 @ 0x180021F98 (sub_180021F98.c)
 *     sub_180022354 @ 0x180022354 (sub_180022354.c)
 *     sub_1800F6090 @ 0x1800F6090 (sub_1800F6090.c)
 *     sub_1801F1D50 @ 0x1801F1D50 (sub_1801F1D50.c)
 *     sub_1801F23D4 @ 0x1801F23D4 (sub_1801F23D4.c)
 *     sub_180233618 @ 0x180233618 (sub_180233618.c)
 *     sub_1802A89C0 @ 0x1802A89C0 (sub_1802A89C0.c)
 *     sub_180490890 @ 0x180490890 (sub_180490890.c)
 *     sub_1804927F0 @ 0x1804927F0 (sub_1804927F0.c)
 *     sub_180530D90 @ 0x180530D90 (sub_180530D90.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18013F1DC(IUnknown *punk, __int64 a2, _QWORD *a3)
{
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  int v9; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  void *ppvOut; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  ppvOut = 0LL;
  sub_1800FCF00((volatile signed __int32 **)&ppvOut);
  v6 = IUnknown_QueryService(punk, &stru_1805F6B28, &stru_1805F6B28, &ppvOut);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 56;
LABEL_6:
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\common\\applicationviewhelpers.cpp", v6);
    goto LABEL_3;
  }
  v6 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, a2, a3);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 58;
    goto LABEL_6;
  }
LABEL_3:
  sub_1800FCF00((volatile signed __int32 **)&ppvOut);
  return v7;
}
