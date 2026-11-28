/*
 * XREFs of sub_180264F3C @ 0x180264F3C
 * Callers:
 *     sub_180265114 @ 0x180265114 (sub_180265114.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180260328 @ 0x180260328 (sub_180260328.c)
 *     sub_180264038 @ 0x180264038 (sub_180264038.c)
 *     sub_18026EDD8 @ 0x18026EDD8 (sub_18026EDD8.c)
 */

__int64 __fastcall sub_180264F3C(__int64 a1, int a2, int a3, int a4)
{
  int v8; // ebx
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 v11; // rdi
  HSTRING v12; // rcx
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  HSTRING string; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h] BYREF
  __int64 v17; // [rsp+48h] [rbp-8h] BYREF
  int v18; // [rsp+70h] [rbp+20h] BYREF

  v18 = 0;
  v14 = 0LL;
  sub_180008184(&v14);
  v8 = sub_18026EDD8(a2, a3, *(_QWORD *)(a1 + 72), a4, (__int64)&v14, (__int64)&v18);
  if ( v8 >= 0 )
  {
    if ( v18 )
    {
      v17 = 0LL;
      v8 = sub_180260328((_QWORD *)(a1 + 56), &v17);
      if ( v8 >= 0 )
        v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 104LL))(v17, v14);
      sub_180008184(&v17);
    }
    if ( v8 >= 0 && WindowsIsStringEmpty(*(HSTRING *)(a1 + 48)) && v18 && (a2 & 0xFFFFFFFD) == 0 )
    {
      v17 = 0LL;
      v9 = v14;
      sub_180008184(&v17);
      v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 72LL))(v9, &v17);
      if ( v8 >= 0 )
      {
        v16 = 0LL;
        v10 = v17;
        sub_180008184(&v16);
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 48LL))(v10, 0LL, &v16);
        if ( v8 >= 0 )
        {
          string = 0LL;
          v11 = v16;
          WindowsDeleteString(0LL);
          string = 0LL;
          v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v11 + 64LL))(v11, &string);
          if ( v8 >= 0 )
          {
            WindowsDeleteString(*(HSTRING *)(a1 + 48));
            v12 = string;
            *(_QWORD *)(a1 + 48) = 0LL;
            v8 = sub_180264038(v12, (HSTRING *)(a1 + 48));
          }
          WindowsDeleteString(string);
        }
        sub_180008184(&v16);
      }
      sub_180008184(&v17);
    }
  }
  sub_180008184(&v14);
  return (unsigned int)v8;
}
