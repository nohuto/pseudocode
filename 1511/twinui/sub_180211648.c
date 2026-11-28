/*
 * XREFs of sub_180211648 @ 0x180211648
 * Callers:
 *     sub_1802113AC @ 0x1802113AC (sub_1802113AC.c)
 *     sub_1802117A8 @ 0x1802117A8 (sub_1802117A8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180113E18 @ 0x180113E18 (sub_180113E18.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801FE354 @ 0x1801FE354 (sub_1801FE354.c)
 *     sub_180210D30 @ 0x180210D30 (sub_180210D30.c)
 *     sub_180211A2C @ 0x180211A2C (sub_180211A2C.c)
 *     sub_18021289C @ 0x18021289C (sub_18021289C.c)
 *     sub_1802139F0 @ 0x1802139F0 (sub_1802139F0.c)
 *     sub_180214004 @ 0x180214004 (sub_180214004.c)
 *     sub_180214AEC @ 0x180214AEC (sub_180214AEC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180211648(__int64 a1, __int64 a2)
{
  int v4; // ebx
  int v5; // eax
  HSTRING string[2]; // [rsp+30h] [rbp-10h] BYREF
  int v8; // [rsp+68h] [rbp+28h] BYREF
  __int64 v9; // [rsp+70h] [rbp+30h] BYREF
  LPCWCH lpString1; // [rsp+78h] [rbp+38h] BYREF

  string[1] = (HSTRING)-2LL;
  string[0] = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a2 + 136LL))(a2, string);
  if ( v4 >= 0 )
  {
    v4 = sub_180113E18(string, &lpString1);
    if ( v4 >= 0 )
    {
      if ( !(unsigned __int8)sub_18021289C(lpString1) )
      {
        v4 = -2147024809;
        sub_1801FE354(0x80070057, &_ImageBase, 0x2CEFu);
      }
      if ( v4 >= 0 )
      {
        v9 = 0LL;
        sub_180008184(&v9);
        v4 = sub_180210D30(a1, a2, (__int64)lpString1, (__int64)&v9);
        if ( v4 >= 0 )
        {
          v4 = sub_180214AEC(a1, 0, v9, (_DWORD)lpString1, (__int64)&v8);
          if ( v4 >= 0 )
          {
            if ( *(_BYTE *)(a1 + 58) )
            {
              v5 = sub_1802139F0(a1, 0LL, v9);
            }
            else if ( *(_BYTE *)(a1 + 59) && v8 == 1 )
            {
              v5 = sub_180214004(a1, 0LL, v9);
            }
            else
            {
              v5 = sub_180211A2C(a1, v9);
            }
            v4 = v5;
          }
        }
        sub_180008184(&v9);
      }
    }
  }
  if ( string[0] )
    WindowsDeleteString(string[0]);
  return (unsigned int)v4;
}
