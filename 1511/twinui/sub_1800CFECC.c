/*
 * XREFs of sub_1800CFECC @ 0x1800CFECC
 * Callers:
 *     sub_1800D0520 @ 0x1800D0520 (sub_1800D0520.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_1800CFFC0 @ 0x1800CFFC0 (sub_1800CFFC0.c)
 *     sub_180133AB4 @ 0x180133AB4 (sub_180133AB4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800CFECC(__int64 a1)
{
  int v2; // ebx
  int v4; // [rsp+30h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-38h] BYREF
  GUID v6; // [rsp+40h] [rbp-30h] BYREF
  void *v7; // [rsp+50h] [rbp-20h]
  __int64 v8; // [rsp+58h] [rbp-18h]

  v2 = sub_1800CFFC0((void *)a1);
  if ( v2 >= 0 )
  {
    ppvOut = 0LL;
    sub_180008184((__int64 *)&ppvOut);
    v4 = IUnknown_QueryService(*(IUnknown **)(a1 + 112), &stru_1805F3A30, &stru_1805EF450, &ppvOut);
    sub_180133AB4(&v4, L"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp", 95LL);
    v2 = v4;
    if ( v4 >= 0 )
    {
      v7 = ppvOut;
      v6 = stru_1805F3A30;
      v8 = 0LL;
      v4 = sub_1800AF7EC((_QWORD *)(a1 + 56), &v6, 1LL);
      sub_180133AB4(&v4, L"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp", 101LL);
      v2 = v4;
    }
    sub_180008184((__int64 *)&ppvOut);
  }
  return (unsigned int)v2;
}
