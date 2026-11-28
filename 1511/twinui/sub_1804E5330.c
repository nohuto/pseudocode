/*
 * XREFs of sub_1804E5330 @ 0x1804E5330
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804E5330(__int64 a1)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  int v4; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  ppvOut = 0LL;
  sub_1800CA7D0((__int64 *)&ppvOut);
  v2 = IUnknown_QueryService(*(IUnknown **)(a1 + 72), &stru_1805EF3B8, &stru_1805EED90, &ppvOut);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 78;
LABEL_5:
    sub_1800E45D0((int)retaddr, v4, (int)"shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp", v2);
    goto LABEL_6;
  }
  v2 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 48LL))(ppvOut, 3LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 79;
    goto LABEL_5;
  }
LABEL_6:
  sub_1800CA7D0((__int64 *)&ppvOut);
  return v3;
}
