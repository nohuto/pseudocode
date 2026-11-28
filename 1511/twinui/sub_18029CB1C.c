/*
 * XREFs of sub_18029CB1C @ 0x18029CB1C
 * Callers:
 *     sub_18029C718 @ 0x18029C718 (sub_18029C718.c)
 *     sub_18029E9F0 @ 0x18029E9F0 (sub_18029E9F0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18029A908 @ 0x18029A908 (sub_18029A908.c)
 *     sub_18029A9C0 @ 0x18029A9C0 (sub_18029A9C0.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_18029CB1C(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // edx
  unsigned int v6; // ebx
  __int64 v7; // rbx
  int v8; // eax
  int v9; // eax
  int v10; // edx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // edx
  unsigned int v15; // esi
  __int64 v17; // [rsp+28h] [rbp-39h] BYREF
  unsigned int v18; // [rsp+30h] [rbp-31h] BYREF
  __int64 v19; // [rsp+38h] [rbp-29h] BYREF
  __int64 v20; // [rsp+40h] [rbp-21h] BYREF
  __int64 v21; // [rsp+48h] [rbp-19h] BYREF
  __int64 v22; // [rsp+50h] [rbp-11h] BYREF
  __int64 v23; // [rsp+58h] [rbp-9h] BYREF
  unsigned int v24; // [rsp+60h] [rbp-1h] BYREF
  unsigned int v25; // [rsp+64h] [rbp+3h] BYREF
  _QWORD v26[2]; // [rsp+68h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp+17h] BYREF
  __int64 v28; // [rsp+90h] [rbp+2Fh]
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+5Fh]

  v26[1] = -2LL;
  if ( a2 )
  {
    if ( !a3 )
    {
      v5 = 321;
      goto LABEL_3;
    }
    *a3 = 0LL;
    v17 = 0LL;
    v28 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Windows.ApplicationModel.Contacts.ContactCardOptions", 0x35u, 0x34u);
    v7 = v28;
    sub_180008184(&v17);
    v8 = sub_18029A908(v7, &v17);
    v6 = v8;
    v28 = 0LL;
    if ( v8 < 0 )
    {
      sub_1800E45D0(
        (int)retaddr,
        329,
        (int)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
        v8);
LABEL_40:
      sub_180008184(&v17);
      return v6;
    }
    v23 = a2;
    sub_180007414(&v23);
    v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 48LL))(a2, &v25);
    v6 = v9;
    if ( v9 < 0 )
    {
      v10 = 334;
LABEL_16:
      sub_1800E45D0(
        (int)retaddr,
        v10,
        (int)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
        v9);
LABEL_39:
      sub_180008184(&v23);
      goto LABEL_40;
    }
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 56LL))(v17, v25);
    v6 = v9;
    if ( v9 < 0 )
    {
      v10 = 335;
      goto LABEL_16;
    }
    v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 64LL))(a2, &v24);
    v6 = v9;
    if ( v9 < 0 )
    {
      v10 = 338;
      goto LABEL_16;
    }
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 72LL))(v17, v24);
    v6 = v9;
    if ( v9 < 0 )
    {
      v10 = 339;
      goto LABEL_16;
    }
    v22 = 0LL;
    if ( (int)sub_18029A9C0(&v23, &v22) >= 0 )
    {
      v21 = 0LL;
      v11 = sub_18029A9C0(&v17, &v21);
      v6 = v11;
      if ( v11 < 0 )
      {
        sub_1800E45D0(
          (int)retaddr,
          346,
          (int)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
          v11);
LABEL_35:
        sub_180008184(&v21);
LABEL_38:
        sub_180008184(&v22);
        goto LABEL_39;
      }
      v19 = 0LL;
      v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 48LL))(v22, &v19);
      v6 = v12;
      if ( v12 < 0 )
      {
        sub_1800E45D0(
          (int)retaddr,
          349,
          (int)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
          v12);
LABEL_34:
        sub_180008184(&v19);
        goto LABEL_35;
      }
      v20 = 0LL;
      v13 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 48LL))(v21, &v20);
      v6 = v13;
      if ( v13 < 0 )
      {
        v14 = 352;
LABEL_33:
        sub_1800E45D0(
          (int)retaddr,
          v14,
          (int)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
          v13);
        sub_180008184(&v20);
        goto LABEL_34;
      }
      v18 = 0;
      v13 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 56LL))(v19, &v18);
      v6 = v13;
      if ( v13 < 0 )
      {
        v14 = 355;
        goto LABEL_33;
      }
      v15 = 0;
      if ( v18 )
      {
        while ( 1 )
        {
          v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v19 + 48LL))(v19, v15, v26);
          v6 = v13;
          if ( v13 < 0 )
            break;
          v13 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 104LL))(v20, v26[0]);
          v6 = v13;
          if ( v13 < 0 )
          {
            v14 = 361;
            goto LABEL_33;
          }
          if ( ++v15 >= v18 )
            goto LABEL_36;
        }
        v14 = 360;
        goto LABEL_33;
      }
LABEL_36:
      sub_180008184(&v20);
      sub_180008184(&v19);
      sub_180008184(&v21);
    }
    sub_180007414(&v17);
    *a3 = v17;
    v6 = 0;
    goto LABEL_38;
  }
  v5 = 320;
LABEL_3:
  v6 = -2147024809;
  sub_1800E45D0(
    (int)retaddr,
    v5,
    (int)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
    -2147024809);
  return v6;
}
