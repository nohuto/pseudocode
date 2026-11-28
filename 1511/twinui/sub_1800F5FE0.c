/*
 * XREFs of sub_1800F5FE0 @ 0x1800F5FE0
 * Callers:
 *     sub_180026D20 @ 0x180026D20 (sub_180026D20.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F5FE0(__int64 a1, IUnknown *a2, _DWORD *a3)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // esi
  void *v6; // rbx
  __int64 (__fastcall *v7)(__int64, _DWORD *); // rdi
  int v9; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  void *ppvOut; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0;
  ppvOut = 0LL;
  v4 = IUnknown_QueryService(a2, &stru_1805F6A48, &stru_1805F6A48, &ppvOut);
  v5 = v4;
  if ( v4 < 0 )
  {
    v9 = 233;
  }
  else
  {
    v6 = ppvOut;
    v7 = *(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)ppvOut + 56LL);
    if ( v7 == sub_1800C1EA0 )
    {
      *a3 = *((_QWORD *)ppvOut + 11) != 0LL;
LABEL_4:
      v5 = 0;
      goto LABEL_5;
    }
    v4 = v7((__int64)ppvOut, a3);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v6 = ppvOut;
      goto LABEL_4;
    }
    v9 = 234;
  }
  sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp", v4);
  v6 = ppvOut;
LABEL_5:
  if ( v6 )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v5;
}
