/*
 * XREFs of sub_180465FD4 @ 0x180465FD4
 * Callers:
 *     sub_180467C30 @ 0x180467C30 (sub_180467C30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801FE354 @ 0x1801FE354 (sub_1801FE354.c)
 *     sub_180465EC4 @ 0x180465EC4 (sub_180465EC4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180465FD4(__int64 (__fastcall ***a1)(_QWORD, __int128 *, __int64 *), unsigned int a2)
{
  int v3; // ebx
  unsigned int i; // esi
  __int64 (__fastcall ***v6)(_QWORD, const IID *, __int64 *); // [rsp+20h] [rbp-28h] BYREF
  HSTRING string[4]; // [rsp+28h] [rbp-20h] BYREF
  BOOL hasEmbedNull; // [rsp+70h] [rbp+28h] BYREF
  unsigned int v9; // [rsp+78h] [rbp+30h] BYREF
  __int64 v10; // [rsp+80h] [rbp+38h] BYREF
  __int64 v11; // [rsp+88h] [rbp+40h] BYREF

  v9 = a2;
  string[1] = (HSTRING)-2LL;
  v10 = 0LL;
  sub_180008184(&v10);
  v3 = (**a1)(a1, &xmmword_180623310, &v10);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v10 + 56LL))(v10, &v9);
    for ( i = 0; v3 >= 0; ++i )
    {
      if ( i >= v9 )
        break;
      v11 = 0LL;
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 48LL))(v10, i, &v11);
      if ( v3 >= 0 )
      {
        string[0] = 0LL;
        v3 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v11 + 48LL))(v11, string);
        if ( v3 >= 0 )
        {
          WindowsStringHasEmbeddedNull(string[0], &hasEmbedNull);
          if ( hasEmbedNull )
          {
            v3 = -2147024809;
            sub_1801FE354(0x80070057, 0LL, 0x480u);
          }
          else
          {
            v6 = 0LL;
            v3 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, const IID *, __int64 *)))(*(_QWORD *)v11 + 64LL))(
                   v11,
                   &v6);
            if ( v3 >= 0 )
              v3 = sub_180465EC4(v6);
            sub_180008184((__int64 *)&v6);
          }
        }
        if ( string[0] )
          WindowsDeleteString(string[0]);
      }
      sub_180008184(&v11);
    }
  }
  sub_180008184(&v10);
  return (unsigned int)v3;
}
