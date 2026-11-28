/*
 * XREFs of sub_180203334 @ 0x180203334
 * Callers:
 *     sub_180203000 @ 0x180203000 (sub_180203000.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180203334(__int64 a1, _QWORD *a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  int v6; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(*(IUnknown **)(a1 + 16), &stru_1805F16B8, &stru_1805F16C8, &ppvOut);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, a2);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 419;
  }
  else
  {
    v6 = 418;
  }
  sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitiontargetmanager.cpp", v4);
LABEL_7:
  sub_180008184((__int64 *)&ppvOut);
  return v5;
}
