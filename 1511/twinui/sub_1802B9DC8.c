/*
 * XREFs of sub_1802B9DC8 @ 0x1802B9DC8
 * Callers:
 *     sub_1802BA6B0 @ 0x1802BA6B0 (sub_1802BA6B0.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802B9DC8(__int64 a1)
{
  BOOL v2; // r14d
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  int v5; // edx
  __int64 v6; // rsi
  __int64 *v7; // r14
  __int64 v8; // rsi
  __int64 v9; // rax
  void *ppvOut; // [rsp+30h] [rbp-38h] BYREF
  __int128 v12; // [rsp+38h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v2 = *(_DWORD *)(a1 + 264) != 10;
  ppvOut = 0LL;
  sub_1800CA7D0((__int64 *)&ppvOut);
  v3 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F4BA8, &stru_1805F4BA8, &ppvOut);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = *(_QWORD *)(a1 + 176);
    v12 = 0LL;
    v3 = (*(__int64 (__fastcall **)(void *, __int64, BOOL, __int64, __int128 *))(*(_QWORD *)ppvOut + 24LL))(
           ppvOut,
           v6,
           v2,
           3LL,
           &v12);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v7 = *(__int64 **)(a1 + 104);
      v8 = *v7;
      v9 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 152) + 112LL))(*(_QWORD *)(a1 + 152));
      v3 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64))(v8 + 40))(v7, *(_QWORD *)(a1 + 216), v9);
      v4 = v3;
      if ( v3 >= 0 )
      {
        v4 = 0;
        *(_OWORD *)(a1 + 224) = v12;
        goto LABEL_9;
      }
      v5 = 631;
    }
    else
    {
      v5 = 627;
    }
  }
  else
  {
    v5 = 624;
  }
  sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\jointresize\\lib\\jointresize.cpp", v3);
LABEL_9:
  sub_1800CA7D0((__int64 *)&ppvOut);
  return v4;
}
