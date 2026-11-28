/*
 * XREFs of sub_180214D34 @ 0x180214D34
 * Callers:
 *     sub_18020EAB0 @ 0x18020EAB0 (sub_18020EAB0.c)
 *     sub_18020EEC0 @ 0x18020EEC0 (sub_18020EEC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801FE354 @ 0x1801FE354 (sub_1801FE354.c)
 *     sub_180214F30 @ 0x180214F30 (sub_180214F30.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180214D34(__int64 a1, char a2)
{
  int v4; // edi
  BOOL IsStringEmpty; // ebx
  HSTRING string[2]; // [rsp+20h] [rbp-10h] BYREF
  HSTRING v8; // [rsp+70h] [rbp+40h] BYREF
  HSTRING v9; // [rsp+78h] [rbp+48h] BYREF

  string[1] = (HSTRING)-2LL;
  v4 = sub_180214F30(a1);
  if ( v4 >= 0 )
  {
    string[0] = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a1 + 88LL))(a1, string);
    if ( v4 >= 0 )
    {
      v9 = 0LL;
      v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a1 + 104LL))(a1, &v9);
      if ( v4 >= 0 )
      {
        v8 = 0LL;
        sub_180008184((__int64 *)&v8);
        v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a1 + 120LL))(a1, &v8);
        if ( v4 >= 0 )
        {
          IsStringEmpty = WindowsIsStringEmpty(string[0]);
          if ( IsStringEmpty != WindowsIsStringEmpty(v9) )
          {
            v4 = -2147024809;
            sub_1801FE354(0x80070057, &_ImageBase, 0x2CF6u);
          }
          if ( v8 && (!WindowsIsStringEmpty(string[0]) || !WindowsIsStringEmpty(v9)) )
          {
            v4 = -2147024809;
            sub_1801FE354(0x80070057, &_ImageBase, 0x2CF7u);
          }
        }
        sub_180008184((__int64 *)&v8);
      }
      if ( v9 )
        WindowsDeleteString(v9);
    }
    if ( string[0] )
      WindowsDeleteString(string[0]);
    if ( v4 >= 0 && a2 )
    {
      v8 = 0LL;
      v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a1 + 136LL))(a1, &v8);
      if ( v4 >= 0 && !WindowsIsStringEmpty(v8) )
      {
        v4 = -2147024809;
        sub_1801FE354(0x80070057, &_ImageBase, 0x2CF8u);
      }
      if ( v8 )
        WindowsDeleteString(v8);
    }
  }
  return (unsigned int)v4;
}
