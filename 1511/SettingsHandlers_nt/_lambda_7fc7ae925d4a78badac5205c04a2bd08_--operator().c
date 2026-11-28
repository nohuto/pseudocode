/*
 * XREFs of _lambda_7fc7ae925d4a78badac5205c04a2bd08_::operator() @ 0x18024A674
 * Callers:
 *     ??$_ForEachConnection@V_lambda_7fc7ae925d4a78badac5205c04a2bd08_@@@@YAXPEAUINetworkListManager@@V_lambda_7fc7ae925d4a78badac5205c04a2bd08_@@@Z @ 0x18024A5B0 (--$_ForEachConnection@V_lambda_7fc7ae925d4a78badac5205c04a2bd08_@@@@YAXPEAUINetworkListManager@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

char __fastcall lambda_7fc7ae925d4a78badac5205c04a2bd08_::operator()(__int64 a1, __int64 a2)
{
  char v4; // bp
  __int64 v5; // rax
  _QWORD v7[2]; // [rsp+20h] [rbp-38h] BYREF

  v4 = 1;
  if ( (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 96LL))(a2, v7) >= 0 )
  {
    v5 = v7[0] - *(_QWORD *)a1;
    if ( v7[0] == *(_QWORD *)a1 )
      v5 = v7[1] - *(_QWORD *)(a1 + 8);
    if ( !v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      v4 = 0;
      **(_QWORD **)(a1 + 16) = a2;
    }
  }
  return v4;
}
