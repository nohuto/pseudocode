/*
 * XREFs of sub_1804AAC50 @ 0x1804AAC50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D17A0 @ 0x1802D17A0 (sub_1802D17A0.c)
 *     sub_1804AADB8 @ 0x1804AADB8 (sub_1804AADB8.c)
 *     sub_180571A4C @ 0x180571A4C (sub_180571A4C.c)
 */

__int64 __fastcall sub_1804AAC50(__int64 a1, __int64 a2, const wchar_t *a3, _DWORD *a4)
{
  void *v4; // rbp
  const wchar_t *v6; // rsi
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rcx
  int v11; // eax
  LPVOID pv[5]; // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0LL;
  v14 = 0;
  v6 = a3;
  pv[0] = 0LL;
  if ( a3 && a4 )
  {
    v8 = sub_180571A4C(a3, pv);
    v4 = pv[0];
    v9 = v8;
    if ( v8 < 0 )
      v9 = 0;
    else
      v6 = (const wchar_t *)pv[0];
    if ( v9 >= 0 )
    {
      v9 = sub_1804AADB8(a1 - 24);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, __int64, int *))(**(_QWORD **)(a1 + 24) + 24LL))(
               *(_QWORD *)(a1 + 24),
               v6,
               1024LL,
               &v14);
        if ( v9 >= 0 )
        {
          v11 = 0;
          if ( v9 != 1 )
            v11 = v14;
          *a4 = v11;
          if ( (qword_18075F640 & 8) != 0 )
            sub_1802D17A0(v10, &stru_18065AAF0, v6, v11 != 0);
          v9 = 0;
        }
      }
    }
  }
  else
  {
    v9 = -2147024809;
  }
  CoTaskMemFree(v4);
  return (unsigned int)v9;
}
