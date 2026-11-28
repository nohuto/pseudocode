/*
 * XREFs of sub_1805870C0 @ 0x1805870C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180588B10 @ 0x180588B10 (sub_180588B10.c)
 *     sub_180588C9C @ 0x180588C9C (sub_180588C9C.c)
 *     sub_18058A324 @ 0x18058A324 (sub_18058A324.c)
 */

__int64 __fastcall sub_1805870C0(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // esi
  int v6; // eax
  bool v7; // bl
  int v9; // [rsp+20h] [rbp-30h]
  int v10; // [rsp+20h] [rbp-30h]
  int v11; // [rsp+20h] [rbp-30h]
  _QWORD v12[2]; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v13; // [rsp+88h] [rbp+38h] BYREF
  unsigned int v14; // [rsp+90h] [rbp+40h] BYREF
  __int64 v15; // [rsp+98h] [rbp+48h] BYREF

  v2 = *a1;
  v3 = 1;
  if ( a2 )
  {
    if ( (*(int (__fastcall **)(__int64 *, __int64, _QWORD, __int64, unsigned int *))(v2 + 80))(a1, 2LL, 0LL, a2, &v13) >= 0 )
    {
      v3 = 0;
      v6 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, __int64, unsigned int *))(*a1 + 80))(
             a1,
             1LL,
             0LL,
             a2,
             &v14);
      LOBYTE(v9) = 1;
      v7 = v6 >= 0;
      sub_180588B10(a1, 2LL, a2, v13, v9);
      LOBYTE(v10) = 0;
      sub_180588B10(a1, 2LL, a2, v13, v10);
      if ( v7 )
      {
        LOBYTE(v11) = 0;
        sub_180588B10(a1, 1LL, a2, v14, v11);
      }
    }
  }
  else
  {
    v3 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v2 + 24))(a1, 2LL, 0LL);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD, _QWORD *, _QWORD, unsigned int *))(*a1 + 24))(
             a1,
             1LL,
             0LL,
             0LL,
             v12,
             0LL,
             &v14);
      if ( v3 >= 0 )
      {
        sub_180588C9C((_DWORD)a1, 2, v15, v13, 1);
        sub_180588C9C((_DWORD)a1, 2, v15, v13, 0);
        sub_180588C9C((_DWORD)a1, 1, v12[0], v14, 0);
        sub_18058A324(v12, v14);
      }
      sub_18058A324(&v15, v13);
    }
  }
  return (unsigned int)v3;
}
