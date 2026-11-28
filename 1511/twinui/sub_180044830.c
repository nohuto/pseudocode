/*
 * XREFs of sub_180044830 @ 0x180044830
 * Callers:
 *     sub_1802A89C0 @ 0x1802A89C0 (sub_1802A89C0.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F5EA0 @ 0x1800F5EA0 (sub_1800F5EA0.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802A8608 @ 0x1802A8608 (sub_1802A8608.c)
 *     sub_1802A87DC @ 0x1802A87DC (sub_1802A87DC.c)
 */

__int64 __fastcall sub_180044830(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rdx
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  __int64 v9; // rdx
  void *ppvOut; // [rsp+20h] [rbp-E0h] BYREF
  int v11; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v12; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v13[320]; // [rsp+40h] [rbp-C0h] BYREF
  void *retaddr; // [rsp+1A8h] [rbp+A8h]

  v11 = a3;
  v12 = a2;
  if ( (int)sub_1800F5EA0(a1, a2, &ppvOut) < 0 || !(_DWORD)ppvOut )
    return 0LL;
  sub_1802A8608(v13, v5, &v12, &v11);
  ppvOut = 0LL;
  sub_1800CA7D0(&ppvOut);
  v7 = IUnknown_QueryService(*(IUnknown **)(a1 - 56), &stru_1805F5658, &stru_1805F5658, &ppvOut);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 32LL))(ppvOut, a2, 2LL);
    v8 = v7;
    if ( v7 >= 0 )
    {
      sub_18010D850(v13, 0LL);
      sub_1800CA7D0(&ppvOut);
      sub_1802A87DC(v13);
      return 0LL;
    }
    v9 = 161LL;
  }
  else
  {
    v9 = 160LL;
  }
  sub_1800E45D0(retaddr, v9, "shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp", (unsigned int)v7);
  sub_1800CA7D0(&ppvOut);
  sub_1802A87DC(v13);
  return v8;
}
