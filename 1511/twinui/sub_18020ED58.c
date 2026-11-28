/*
 * XREFs of sub_18020ED58 @ 0x18020ED58
 * Callers:
 *     sub_18020A9CC @ 0x18020A9CC (sub_18020A9CC.c)
 *     sub_18020AB98 @ 0x18020AB98 (sub_18020AB98.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180113E18 @ 0x180113E18 (sub_180113E18.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180210D30 @ 0x180210D30 (sub_180210D30.c)
 *     sub_1802117A8 @ 0x1802117A8 (sub_1802117A8.c)
 *     sub_180211F24 @ 0x180211F24 (sub_180211F24.c)
 *     sub_1802144C0 @ 0x1802144C0 (sub_1802144C0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18020ED58(__int64 a1, __int64 a2)
{
  int v4; // ebx
  HSTRING string[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF
  PCWSTR v8; // [rsp+58h] [rbp+20h] BYREF

  string[1] = (HSTRING)-2LL;
  v4 = sub_180211F24(a1);
  if ( v4 >= 0 )
  {
    string[0] = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a2 + 136LL))(a2, string);
    if ( v4 >= 0 )
    {
      v4 = sub_180113E18(string, &v8);
      if ( v4 >= 0 )
      {
        *(_DWORD *)(a1 + 64) = 0;
        v7 = 0LL;
        sub_180008184(&v7);
        v4 = sub_180210D30(a1, a2, v8, &v7);
        if ( v4 < 0 || (v4 = sub_1802117A8(a1, 0LL, v7, v8), v4 < 0) )
        {
          if ( !*(_DWORD *)(a1 + 64) )
            *(_DWORD *)(a1 + 64) = 6;
        }
        sub_1802144C0(a1, 0LL, v8, (unsigned int)v4);
        sub_180008184(&v7);
      }
    }
    if ( string[0] )
      WindowsDeleteString(string[0]);
  }
  return (unsigned int)v4;
}
