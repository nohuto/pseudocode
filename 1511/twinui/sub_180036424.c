/*
 * XREFs of sub_180036424 @ 0x180036424
 * Callers:
 *     sub_180035C90 @ 0x180035C90 (sub_180035C90.c)
 *     sub_1803F2D7C @ 0x1803F2D7C (sub_1803F2D7C.c)
 * Callees:
 *     sub_18005E6B4 @ 0x18005E6B4 (sub_18005E6B4.c)
 *     sub_18006A960 @ 0x18006A960 (sub_18006A960.c)
 *     sub_1800795E0 @ 0x1800795E0 (sub_1800795E0.c)
 *     sub_18007A000 @ 0x18007A000 (sub_18007A000.c)
 *     sub_1801357AC @ 0x1801357AC (sub_1801357AC.c)
 *     sub_180145F60 @ 0x180145F60 (sub_180145F60.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180036424(__int64 *a1)
{
  int v2; // eax
  int v3; // edx
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64 *, __int128 *); // rbx
  _QWORD *v6; // rax
  bool v7; // bl
  void (__fastcall *v8)(__int64, __int128 *, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v9)(__int64); // rdi
  _BYTE *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 (__fastcall *v13)(__int64, __int64, _QWORD, _QWORD); // rdi
  __int64 result; // rax
  __int64 v15; // rdi
  __int64 *v16; // rdi
  __int64 v17; // rbx
  __int64 v18; // rdx
  _BYTE v19[16]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v20; // [rsp+40h] [rbp-40h] BYREF
  __int128 v21; // [rsp+50h] [rbp-30h] BYREF

  LODWORD(v20) = 0;
  v2 = *((_DWORD *)a1 + 15) - *((_DWORD *)a1 + 13);
  v3 = *((_DWORD *)a1 + 14) - *((_DWORD *)a1 + 12);
  *(_QWORD *)&v21 = 0LL;
  HIDWORD(v21) = v2;
  v4 = *a1;
  DWORD2(v21) = v3;
  v5 = *(__int64 (__fastcall **)(__int64 *, __int128 *))(v4 + 384);
  if ( (char *)v5 == (char *)sub_18006A960 )
    v6 = (_QWORD *)sub_18006A960(a1, &v20);
  else
    v6 = (_QWORD *)v5(a1, &v20);
  v7 = (*(int (__fastcall **)(_QWORD, __int64, __int64 *, __int128 *, _BYTE *))(*(_QWORD *)*v6 + 56LL))(
         *v6,
         7LL,
         a1,
         &v21,
         v19) < 0
    || v19[0];
  sub_1801357AC(&v20);
  if ( v7 )
  {
    v8 = *(void (__fastcall **)(__int64, __int128 *, _QWORD, _QWORD))(*(_QWORD *)a1[94] + 24LL);
    if ( (char *)v8 == (char *)sub_18007A000 )
      sub_18007A000(a1[94], &v21, 0LL, 0LL);
    else
      v8(a1[94], &v21, 0LL, 0LL);
  }
  v9 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1[91] + 40LL);
  if ( v9 == sub_180145F60 )
    v10 = (_BYTE *)sub_180145F60(a1[91]);
  else
    v10 = (_BYTE *)v9(a1[91]);
  if ( *v10 )
  {
    v11 = a1[94];
    sub_18005E6B4(a1 + 28);
    v13 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 32LL);
    if ( v13 == sub_1800795E0 )
      result = sub_1800795E0(v11, v12, 0LL, 0LL);
    else
      result = v13(v11, v12, 0LL, 0LL);
  }
  else
  {
    v16 = (__int64 *)a1[94];
    v17 = *v16;
    sub_18005E6B4(a1 + 29);
    result = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD))(v17 + 32))(v16, v18, 0LL, 0LL);
  }
  v15 = a1[95];
  if ( v15 )
  {
    v20 = v21;
    HIDWORD(v20) = DWORD1(v21);
    DWORD1(v20) = DWORD1(v21) - *((_DWORD *)a1 + 87);
    return (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD, _QWORD))(*(_QWORD *)v15 + 24LL))(v15, &v20, 0LL, 0LL);
  }
  return result;
}
