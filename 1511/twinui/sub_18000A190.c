/*
 * XREFs of sub_18000A190 @ 0x18000A190
 * Callers:
 *     sub_18000A0E0 @ 0x18000A0E0 (sub_18000A0E0.c)
 * Callees:
 *     sub_18000AF20 @ 0x18000AF20 (sub_18000AF20.c)
 *     sub_18000D3C0 @ 0x18000D3C0 (sub_18000D3C0.c)
 *     sub_18005B08C @ 0x18005B08C (sub_18005B08C.c)
 *     sub_18005B2D0 @ 0x18005B2D0 (sub_18005B2D0.c)
 *     sub_18005B308 @ 0x18005B308 (sub_18005B308.c)
 *     sub_1800ACBB0 @ 0x1800ACBB0 (sub_1800ACBB0.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18012DF14 @ 0x18012DF14 (sub_18012DF14.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803C5CB0 @ 0x1803C5CB0 (sub_1803C5CB0.c)
 */

__int64 __fastcall sub_18000A190(__int64 a1, __int64 a2)
{
  int v2; // r15d
  unsigned int v3; // r14d
  __int64 v5; // rbx
  void (__fastcall *v6)(__int64, _QWORD); // rdi
  void (__fastcall *v7)(_QWORD); // rdi
  __int64 result; // rax
  _DWORD *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rdi
  int v14; // [rsp+30h] [rbp-D0h] BYREF
  int v15; // [rsp+34h] [rbp-CCh] BYREF
  _BYTE v16[48]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD *v17; // [rsp+70h] [rbp-90h]
  _BYTE v18[320]; // [rsp+180h] [rbp+80h] BYREF
  char v19[32]; // [rsp+2C0h] [rbp+1C0h] BYREF
  int *v20; // [rsp+2E0h] [rbp+1E0h]
  int v21; // [rsp+2E8h] [rbp+1E8h]
  int v22; // [rsp+2ECh] [rbp+1ECh]
  int *v23; // [rsp+2F0h] [rbp+1F0h]
  int v24; // [rsp+2F8h] [rbp+1F8h]
  int v25; // [rsp+2FCh] [rbp+1FCh]

  v2 = *(_DWORD *)(a1 + 40);
  v3 = a2;
  if ( v2 == 5 )
  {
LABEL_2:
    v5 = *(_QWORD *)(a1 + 56);
    *(_DWORD *)(a1 + 40) = 9;
    v6 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 64LL);
    if ( (char *)v6 == (char *)sub_1800ACBB0 )
      sub_1800ACBB0(v5, a2);
    else
      v6(v5, (unsigned int)a2);
    v7 = *(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 88LL);
    if ( (char *)v7 == (char *)sub_18000D3C0 )
      sub_18000D3C0(*(_QWORD *)(a1 + 64));
    else
      v7(*(_QWORD *)(a1 + 64));
    goto LABEL_6;
  }
  if ( v2 == 3 )
    goto LABEL_14;
  if ( v2 <= 11 )
    goto LABEL_22;
  if ( v2 <= 14 )
    goto LABEL_2;
  if ( v2 == 16 )
  {
    v13 = *(_QWORD *)(a1 + 56);
    *(_DWORD *)(a1 + 40) = 17;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 64LL))(v13, (unsigned int)a2);
    goto LABEL_6;
  }
  if ( v2 == 20 )
  {
LABEL_14:
    sub_18012DF14(v16);
    if ( **(_DWORD **)(a1 + 288) == 1 && v3 == 7 )
    {
      v11 = sub_18005B2D0(a1 + 240, v18);
      sub_18005B308(v16, v11);
      sub_18005B08C(v18);
      sub_1803C5CB0(v16);
    }
    v12 = *(_QWORD *)(a1 + 56);
    *(_DWORD *)(a1 + 40) = 0;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 64LL))(v12, v3);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 88LL))(*(_QWORD *)(a1 + 64));
    if ( *v17 == 1 && v3 == 7 )
      sub_18000AF20(a1 - 16, 0LL, v16);
    sub_18005B08C(v16);
  }
  else
  {
LABEL_22:
    *(_BYTE *)(a1 + 916) = (_DWORD)a2 == 7;
    if ( (_DWORD)a2 == 7 )
    {
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 56) + 64LL))(*(_QWORD *)(a1 + 56), 7LL);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 88LL))(*(_QWORD *)(a1 + 64));
      *(_DWORD *)(a1 + 40) = 0;
    }
  }
LABEL_6:
  result = sub_1800AF43C();
  v9 = *(_DWORD **)(result + 8);
  if ( *v9 > 5u )
  {
    result = sub_18010E4F4(v9, 0x200000000000LL);
    if ( (_BYTE)result )
    {
      v22 = 0;
      v25 = 0;
      v20 = &v15;
      v14 = *(_DWORD *)(a1 + 40);
      v23 = &v14;
      v15 = v2;
      v21 = 4;
      v24 = 4;
      return sub_1800AEDB0(v10, &unk_18064AB67, 0LL, 0LL, 4, v19);
    }
  }
  return result;
}
