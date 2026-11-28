/*
 * XREFs of sub_1800F6120 @ 0x1800F6120
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E17D0 @ 0x1800E17D0 (sub_1800E17D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F6120(__int64 a1, __int64 a2, _DWORD *a3)
{
  IUnknown *v3; // rcx
  HRESULT v6; // eax
  int v7; // edi
  int v8; // eax
  void *v9; // rsi
  __int64 (__fastcall *v10)(RTL_SRWLOCK *); // rdi
  int v11; // eax
  void *v12; // rdi
  __int64 v13; // rsi
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+18h]
  void *ppvOut; // [rsp+40h] [rbp+20h] BYREF
  __int64 v17; // [rsp+50h] [rbp+30h] BYREF

  *a3 = 0;
  v3 = *(IUnknown **)(a1 - 56);
  v17 = 0LL;
  ppvOut = 0LL;
  v6 = IUnknown_QueryService(v3, &stru_1805F6B28, &stru_1805F6B28, &ppvOut);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_1800E45D0((int)retaddr, 56, (int)"shell\\twinui\\common\\applicationviewhelpers.cpp", v6);
    sub_1800FCF00(&ppvOut);
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, a2, &v17);
    v7 = v8;
    if ( v8 < 0 )
      sub_1800E45D0((int)retaddr, 58, (int)"shell\\twinui\\common\\applicationviewhelpers.cpp", v8);
    v9 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  if ( v7 < 0 )
  {
    sub_1800E45D0((int)retaddr, 207, (int)"shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp", v7);
  }
  else
  {
    *a3 = 0;
    ppvOut = 0LL;
    if ( (*(int (__fastcall **)(__int64, void **))(*(_QWORD *)v17 + 240LL))(v17, &ppvOut) >= 0 )
    {
      v10 = *(__int64 (__fastcall **)(RTL_SRWLOCK *))(*(_QWORD *)ppvOut + 24LL);
      if ( v10 == sub_1800E17D0 )
        v11 = sub_1800E17D0((RTL_SRWLOCK *)ppvOut);
      else
        v11 = v10((RTL_SRWLOCK *)ppvOut);
      *a3 = v11 == 2;
    }
    v12 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    v7 = 0;
  }
  v13 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v7;
}
