/*
 * XREFs of sub_18055E5E0 @ 0x18055E5E0
 * Callers:
 *     sub_18055E9FC @ 0x18055E9FC (sub_18055E9FC.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801E4590 @ 0x1801E4590 (sub_1801E4590.c)
 *     sub_18055E914 @ 0x18055E914 (sub_18055E914.c)
 *     sub_18055EBEC @ 0x18055EBEC (sub_18055EBEC.c)
 */

__int64 __fastcall sub_18055E5E0(int a1, __int64 *a2, __int64 a3, __int128 *a4, char a5)
{
  __int64 v5; // rax
  int v10; // r14d
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rax
  int v14; // r9d
  __int64 v15; // rax
  int v16; // eax
  __int64 v18; // [rsp+30h] [rbp-71h] BYREF
  __int64 v19; // [rsp+38h] [rbp-69h] BYREF
  __int64 v20; // [rsp+40h] [rbp-61h] BYREF
  __int64 v21; // [rsp+48h] [rbp-59h] BYREF
  _QWORD v22[6]; // [rsp+50h] [rbp-51h] BYREF
  __int128 v23; // [rsp+80h] [rbp-21h] BYREF
  __int128 v24; // [rsp+90h] [rbp-11h] BYREF
  __int64 v25; // [rsp+A0h] [rbp-1h]
  __int64 v26; // [rsp+A8h] [rbp+7h] BYREF
  __int64 v27; // [rsp+B0h] [rbp+Fh]

  v5 = *a2;
  v18 = 0LL;
  v19 = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64 *, __int64 *, __int64 *))(v5 + 80))(a2, &v18, &v19);
  if ( v10 < 0 )
    goto LABEL_30;
  v10 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(*a2 + 32))(a2, &v26);
  if ( v10 < 0 )
    goto LABEL_30;
  v11 = v26 - 0x4188FCFE0AF1D87ELL;
  if ( v26 == 0x4188FCFE0AF1D87ELL )
    v11 = v27 + 0x1C348E9B6F581443LL;
  if ( v11 || (a5 & 1) == 0 )
  {
    v13 = v26 - 0x4FC5566219E4A5AALL;
    if ( v26 == 0x4FC5566219E4A5AALL )
      v13 = v27 - 0x57108E025817C0A0LL;
    if ( v13 || (a5 & 2) == 0 )
      goto LABEL_14;
    v12 = sub_18055EBEC(v11, v19);
  }
  else
  {
    v24 = 0uLL;
    v25 = 0LL;
    memset(v22, 0, 0x28uLL);
    LOWORD(v24) = 11;
    WORD4(v24) = -1;
    v22[2] = L"EnableV5Header32bppBGRA";
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *, __int128 *))(*(_QWORD *)v19 + 32LL))(
            v19,
            1LL,
            v22,
            &v24);
  }
  v10 = v12;
LABEL_14:
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 24LL))(v18, v19);
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, __int64 *, char *))(*(_QWORD *)a3 + 24LL))(a3, &v21, (char *)&v21 + 4);
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v18 + 32LL))(
                v18,
                (unsigned int)v21,
                HIDWORD(v21));
        if ( v10 >= 0 )
        {
          v24 = *a4;
          v10 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v18 + 48LL))(v18, &v24);
          if ( v10 >= 0 )
          {
            v20 = 0LL;
            v15 = v24 - *(_QWORD *)a4;
            if ( (_QWORD)v24 == *(_QWORD *)a4 )
              v15 = *((_QWORD *)&v24 + 1) - *((_QWORD *)a4 + 1);
            if ( v15 )
            {
              v23 = *a4;
              v16 = sub_18055E914(a1, a3, (unsigned int)&v23, v14, (__int64)&v20);
              a3 = v20;
              v10 = v16;
            }
            else
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
              if ( v20 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
              v20 = a3;
            }
            if ( v10 >= 0 )
            {
              *(_QWORD *)&v23 = 0LL;
              *((_QWORD *)&v23 + 1) = v21;
              v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v18 + 88LL))(v18, a3, &v23);
              if ( v10 >= 0 )
                v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 96LL))(v18);
            }
            sub_1801E4590(&v20);
          }
        }
      }
    }
  }
LABEL_30:
  if ( v19 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  if ( v18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  return (unsigned int)v10;
}
