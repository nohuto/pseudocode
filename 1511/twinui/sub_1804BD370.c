/*
 * XREFs of sub_1804BD370 @ 0x1804BD370
 * Callers:
 *     sub_1804C7B94 @ 0x1804C7B94 (sub_1804C7B94.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804BCBE8 @ 0x1804BCBE8 (sub_1804BCBE8.c)
 */

__int64 __fastcall sub_1804BD370(__int64 a1, unsigned int a2, _QWORD *a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+50h] [rbp+30h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, const IID *, __int64 *); // [rsp+60h] [rbp+40h] BYREF
  HSTRING string; // [rsp+68h] [rbp+48h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  sub_180008184((__int64 *)&v9);
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 48LL))(a1, a2, &v9);
  if ( v6 >= 0 )
  {
    v8 = 0LL;
    sub_180008184(&v8);
    v6 = (**v9)(v9, &stru_1806A7BB8, &v8);
    if ( v6 >= 0 )
    {
      string = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v8 + 48LL))(v8, &string);
      if ( v6 >= 0 )
        v6 = sub_1804BCBE8(string, a3);
      if ( string )
        WindowsDeleteString(string);
    }
    sub_180008184(&v8);
  }
  sub_180008184((__int64 *)&v9);
  return (unsigned int)v6;
}
