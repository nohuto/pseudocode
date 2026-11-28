/*
 * XREFs of sub_180465EC4 @ 0x180465EC4
 * Callers:
 *     sub_180465FD4 @ 0x180465FD4 (sub_180465FD4.c)
 *     sub_180467C30 @ 0x180467C30 (sub_180467C30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180554A24 @ 0x180554A24 (sub_180554A24.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180465EC4(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  int v2; // ebx
  unsigned int i; // esi
  unsigned int v5; // [rsp+70h] [rbp+30h] BYREF
  __int64 v6; // [rsp+80h] [rbp+40h] BYREF
  HSTRING string; // [rsp+88h] [rbp+48h] BYREF

  v6 = 0LL;
  sub_180008184(&v6);
  v2 = (**a1)(a1, &stru_180623108, &v6);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 56LL))(v6, &v5);
    for ( i = 0; v2 >= 0; ++i )
    {
      if ( i >= v5 )
        break;
      string = 0LL;
      v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v6 + 48LL))(v6, i, &string);
      if ( v2 >= 0 )
        v2 = sub_180554A24(string, 1154);
      if ( string )
        WindowsDeleteString(string);
    }
  }
  sub_180008184(&v6);
  return (unsigned int)v2;
}
