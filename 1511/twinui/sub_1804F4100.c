/*
 * XREFs of sub_1804F4100 @ 0x1804F4100
 * Callers:
 *     sub_1804F5750 @ 0x1804F5750 (sub_1804F5750.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_1804F2B10 @ 0x1804F2B10 (sub_1804F2B10.c)
 *     sub_1804F30FC @ 0x1804F30FC (sub_1804F30FC.c)
 *     sub_1804F48CC @ 0x1804F48CC (sub_1804F48CC.c)
 */

__int64 __fastcall sub_1804F4100(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // esi
  int v7; // eax
  UINT v8; // eax
  int v9; // r9d
  int v10; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
    v3 = v1 + 8;
  else
    v3 = 0LL;
  v4 = sub_1804F30FC(v3, *(_QWORD *)(*(_QWORD *)a1 + 8LL));
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = sub_1804F48CC(*(_QWORD *)(a1 + 8) + 8LL);
    if ( v7 < 0 )
      sub_180145174((int)retaddr, 941, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v7);
    v8 = dword_18075F2A8;
    if ( dword_18075F2A8
      || (v8 = RegisterWindowMessageW(L"SoftLandingManager.CleanupPresenterMessage"), (dword_18075F2A8 = v8) != 0) )
    {
      v10 = sub_1804F2B10(v8, *(unsigned int *)(a1 + 16));
      if ( v10 < 0 )
        sub_180145174((int)retaddr, 941, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v10);
      return 0LL;
    }
    else
    {
      return sub_180047FCC((int)retaddr, 941, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v9);
    }
  }
  else
  {
    sub_1800E45D0((int)retaddr, 941, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v4);
    return v5;
  }
}
