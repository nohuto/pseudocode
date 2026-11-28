/*
 * XREFs of sub_180438D40 @ 0x180438D40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180058434 @ 0x180058434 (sub_180058434.c)
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180438D40(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 (__fastcall *v5)(char *); // rbx
  __int64 (*v6)(void); // [rsp+60h] [rbp+18h] BYREF

  if ( a3 )
  {
    v6 = DirectUI::TouchButton::Click;
    if ( sub_1801EF2C8(a3 + 1, (__int64 (__fastcall **)(char *))&v6) && *a3 == *(_QWORD *)(a1 + 48) )
    {
      v6 = 0LL;
      v5 = (__int64 (__fastcall *)(char *))sub_180058434(
                                             (__int64)&_ImageBase,
                                             9204LL,
                                             L"ms-windows-store:Search?query=");
      LocalFree(0LL);
      v6 = (__int64 (*)(void))v5;
      if ( v5 )
        ShellExecuteW(0LL, L"open", (LPCWSTR)v5, 0LL, 0LL, 1);
      LocalFree(v5);
    }
  }
}
