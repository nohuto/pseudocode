/*
 * XREFs of sub_180420F8C @ 0x180420F8C
 * Callers:
 *     sub_18040B26C @ 0x18040B26C (sub_18040B26C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180420F8C(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  unsigned int i; // esi
  unsigned int v8; // [rsp+50h] [rbp+8h] BYREF
  HSTRING string; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0;
  v5 = *(_QWORD *)(a1 + 104);
  if ( v5 )
  {
    v8 = 0;
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v5 + 56LL))(v5, &v8);
    for ( i = 0; v4 >= 0; ++i )
    {
      if ( i >= v8 )
        break;
      string = 0LL;
      v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HSTRING *))(**(_QWORD **)(a1 + 104) + 48LL))(
             *(_QWORD *)(a1 + 104),
             i,
             &string);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)a2 + 104LL))(a2, string);
      if ( string )
        WindowsDeleteString(string);
    }
  }
  return (unsigned int)v4;
}
