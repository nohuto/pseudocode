/*
 * XREFs of sub_1803DCAB0 @ 0x1803DCAB0
 * Callers:
 *     sub_1803DCE90 @ 0x1803DCE90 (sub_1803DCE90.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180119998 @ 0x180119998 (sub_180119998.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_180134DFC @ 0x180134DFC (sub_180134DFC.c)
 *     sub_180134E3C @ 0x180134E3C (sub_180134E3C.c)
 *     sub_180140B50 @ 0x180140B50 (sub_180140B50.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18027B700 @ 0x18027B700 (sub_18027B700.c)
 *     sub_1803D6088 @ 0x1803D6088 (sub_1803D6088.c)
 *     sub_1803DBD74 @ 0x1803DBD74 (sub_1803DBD74.c)
 *     sub_1803DC48C @ 0x1803DC48C (sub_1803DC48C.c)
 *     sub_1803E0A28 @ 0x1803E0A28 (sub_1803E0A28.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_1803DCAB0(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // eax
  int v8; // edx
  int v9; // eax
  int v10; // edx
  int v11; // eax
  int v12; // edx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int128 v16; // [rsp+20h] [rbp-89h] BYREF
  __int64 v17; // [rsp+30h] [rbp-79h] BYREF
  __int64 v18; // [rsp+38h] [rbp-71h] BYREF
  LPCRITICAL_SECTION lpCriticalSection[2]; // [rsp+40h] [rbp-69h] BYREF
  __int64 v20; // [rsp+50h] [rbp-59h] BYREF
  int v21; // [rsp+58h] [rbp-51h] BYREF
  __int64 v22; // [rsp+60h] [rbp-49h] BYREF
  __int64 v23; // [rsp+68h] [rbp-41h] BYREF
  __int128 v24; // [rsp+70h] [rbp-39h] BYREF
  __int64 v25; // [rsp+80h] [rbp-29h]
  __int64 *v26; // [rsp+88h] [rbp-21h]
  __int64 v27; // [rsp+90h] [rbp-19h]
  _QWORD *v28[4]; // [rsp+98h] [rbp-11h] BYREF
  char v29; // [rsp+B8h] [rbp+Fh]
  _BYTE v30[16]; // [rsp+C0h] [rbp+17h] BYREF
  _UNKNOWN *retaddr; // [rsp+108h] [rbp+5Fh]

  v27 = -2LL;
  v20 = a2;
  v23 = a3;
  v18 = a2;
  sub_180007414(&v18);
  v17 = 0LL;
  v4 = sub_180140B50(&v18, &v17);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0(
      (int)retaddr,
      1180,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v4);
    goto LABEL_40;
  }
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 48LL))(v17, &v21);
  v16 = 0LL;
  *(_QWORD *)&v24 = &v20;
  *((_QWORD *)&v24 + 1) = &v16;
  v25 = a1;
  v26 = &v23;
  sub_18027B700((__int64)v28, &v24);
  sub_1800C6098(a1 + 224, (__int64)lpCriticalSection);
  v6 = sub_1803DBD74(a1, &v23, (__int64 *)&v16);
  v5 = v6;
  if ( v6 < 0 )
  {
    sub_1800E45D0(
      (int)retaddr,
      1203,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v6);
    if ( lpCriticalSection[0] )
      LeaveCriticalSection(lpCriticalSection[0]);
    goto LABEL_36;
  }
  *(_DWORD *)(v16 + 16) = v21;
  sub_180134DFC((__int64 *)v16, &v18);
  if ( lpCriticalSection[0] )
    LeaveCriticalSection(lpCriticalSection[0]);
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v16 + 8) + 104LL))(*(_QWORD *)(v16 + 8), v20);
  v5 = v7;
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(v16 + 8) + 56LL))(*(_QWORD *)(v16 + 8), v30);
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = 1211;
      goto LABEL_12;
    }
    v22 = 0LL;
    v9 = sub_180134E3C((_QWORD *)v16, &v22);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 1214;
LABEL_17:
      sub_1800E45D0(
        (int)retaddr,
        v10,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v9);
LABEL_35:
      sub_1800CA7D0(&v22);
      goto LABEL_36;
    }
    v9 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v22 + 32LL))(v22, v30);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 1215;
      goto LABEL_17;
    }
    lpCriticalSection[0] = (LPCRITICAL_SECTION)sub_1803DC790;
    LODWORD(lpCriticalSection[1]) = 0;
    v24 = *(_OWORD *)lpCriticalSection;
    sub_1803E0A28(lpCriticalSection, a1, &v24);
    v11 = (*(__int64 (__fastcall **)(__int64, LPCRITICAL_SECTION, __int64))(*(_QWORD *)v17 + 64LL))(
            v17,
            lpCriticalSection[0],
            v16 + 24);
    v5 = v11;
    if ( v11 >= 0 )
    {
      if ( a1 )
        v13 = a1 + 96;
      else
        v13 = 0LL;
      v11 = sub_1803DC48C(v13, v16, 1);
      v5 = v11;
      if ( v11 >= 0 )
      {
        if ( a1 )
          v14 = a1 + 96;
        else
          v14 = 0LL;
        v11 = sub_1803DC48C(v14, v16, 4);
        v5 = v11;
        if ( v11 >= 0 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 120LL))(v20, 4LL);
          v5 = v11;
          if ( v11 >= 0 )
          {
            v29 = 0;
            v5 = 0;
            goto LABEL_34;
          }
          v12 = 1234;
        }
        else
        {
          v12 = 1231;
        }
      }
      else
      {
        v12 = 1226;
      }
    }
    else
    {
      v12 = 1221;
    }
    sub_1800E45D0(
      (int)retaddr,
      v12,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v11);
LABEL_34:
    sub_180119998((__int64 *)lpCriticalSection);
    goto LABEL_35;
  }
  v8 = 1208;
LABEL_12:
  sub_1800E45D0(
    (int)retaddr,
    v8,
    (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v7);
LABEL_36:
  if ( v29 )
  {
    v29 = 0;
    sub_1803D6088(v28);
  }
  if ( *((_QWORD *)&v16 + 1) )
    sub_18011F294(*((volatile signed __int32 **)&v16 + 1));
LABEL_40:
  sub_180008184(&v17);
  sub_1800CA7D0(&v18);
  return v5;
}
