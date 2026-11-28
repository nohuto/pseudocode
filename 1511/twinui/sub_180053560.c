/*
 * XREFs of sub_180053560 @ 0x180053560
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049B04 @ 0x180049B04 (sub_180049B04.c)
 *     sub_180052390 @ 0x180052390 (sub_180052390.c)
 *     sub_180052904 @ 0x180052904 (sub_180052904.c)
 *     sub_180052A64 @ 0x180052A64 (sub_180052A64.c)
 *     sub_18005397C @ 0x18005397C (sub_18005397C.c)
 *     sub_1800B2E90 @ 0x1800B2E90 (sub_1800B2E90.c)
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_1800CD660 @ 0x1800CD660 (sub_1800CD660.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180101F90 @ 0x180101F90 (sub_180101F90.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall sub_180053560(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v10; // eax
  int v11; // ebx
  _QWORD *v12; // rax
  unsigned __int64 *v13; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  _QWORD *v16; // rax
  unsigned __int64 *v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  int v20; // eax
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rdi
  __int64 v24; // rdx
  int v26; // eax
  __int64 v27; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+70h] [rbp-98h] BYREF
  __int64 v31; // [rsp+78h] [rbp-90h] BYREF
  __int128 v32; // [rsp+80h] [rbp-88h] BYREF
  __int128 v33; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int128 v34; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int128 v35; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v36; // [rsp+C0h] [rbp-48h] BYREF
  LPVOID v37; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v39; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v40; // [rsp+E0h] [rbp-28h]
  __int64 v41; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v42; // [rsp+F0h] [rbp-18h]
  __int64 v43; // [rsp+F8h] [rbp-10h]
  _QWORD v44[11]; // [rsp+100h] [rbp-8h] BYREF
  void *retaddr; // [rsp+170h] [rbp+68h]

  v43 = -2LL;
  v27 = 0LL;
  v10 = sub_1800B2E90(0x100000LL, 0LL, &v27);
  v11 = v10;
  if ( v10 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      207LL,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (unsigned int)v10);
  }
  else
  {
    v12 = (_QWORD *)sub_180101F90(&pv, a2);
    v34 = 0LL;
    if ( *v12 )
    {
      v13 = sub_180052A64(&v39, v12);
      v32 = 0LL;
      if ( &v32 == (__int128 *)v13 )
      {
        v14 = *((_QWORD *)&v32 + 1);
        v15 = v32;
      }
      else
      {
        v14 = v13[1];
        *((_QWORD *)&v32 + 1) = v14;
        v13[1] = 0LL;
        v15 = *v13;
        *(_QWORD *)&v32 = *v13;
        *v13 = 0LL;
      }
      v34 = __PAIR128__(v14, v15);
      if ( v40 )
        sub_18011F294(v40, v15);
    }
    if ( pv )
      CoTaskMemFree(pv);
    if ( (unsigned __int8)sub_18005397C(&v34) )
    {
      v11 = -2147024882;
      sub_1800E45D0(
        retaddr,
        211LL,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        2147942414LL);
    }
    else
    {
      v16 = (_QWORD *)sub_180101F90(&v37, a3);
      v35 = 0LL;
      if ( *v16 )
      {
        v17 = sub_180052A64(&v41, v16);
        v33 = 0LL;
        if ( &v33 == (__int128 *)v17 )
        {
          v18 = *((_QWORD *)&v33 + 1);
          v19 = v33;
        }
        else
        {
          v18 = v17[1];
          *((_QWORD *)&v33 + 1) = v18;
          v17[1] = 0LL;
          v19 = *v17;
          *(_QWORD *)&v33 = *v17;
          *v17 = 0LL;
        }
        v35 = __PAIR128__(v18, v19);
        if ( v42 )
          sub_18011F294(v42, v19);
      }
      if ( v37 )
        CoTaskMemFree(v37);
      if ( (unsigned __int8)sub_18005397C(&v35) )
      {
        v11 = -2147024882;
        sub_1800E45D0(
          retaddr,
          214LL,
          "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          2147942414LL);
      }
      else
      {
        v28 = 0LL;
        v20 = sub_1800B7950(&v28, &stru_1805EED80, a4, 2LL);
        v11 = v20;
        if ( v20 < 0 )
        {
          sub_1800E45D0(
            retaddr,
            217LL,
            "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
            (unsigned int)v20);
        }
        else
        {
          v31 = 0LL;
          v21 = sub_1800B7950(&v31, &xmmword_18060E300, a5, 2LL);
          v11 = v21;
          if ( v21 < 0 )
          {
            sub_1800E45D0(
              retaddr,
              220LL,
              "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
              (unsigned int)v21);
          }
          else
          {
            v30 = 0LL;
            if ( a6 && (v26 = sub_1800B7950(&v30, &stru_1805EED80, a6, 2LL), v11 = v26, v26 < 0) )
            {
              sub_1800E45D0(
                retaddr,
                225LL,
                "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                (unsigned int)v26);
            }
            else
            {
              v22 = a1 - 80;
              v23 = a1 - 80;
              v29 = a1 - 80;
              if ( a1 != 80 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v22 + 116));
                v23 = v29;
              }
              v36 = v27;
              sub_180052904(
                v44,
                v22,
                &v29,
                (__int64 *)&v34,
                (__int64 *)&v35,
                (__int64)&v28,
                (__int64)&v31,
                (__int64)&v30,
                &v36);
              v11 = sub_180049B04();
              sub_180052390(v44);
              if ( v11 < 0 )
              {
                sub_1800E45D0(
                  retaddr,
                  364LL,
                  "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                  (unsigned int)v11);
              }
              else
              {
                v27 = 0LL;
                v11 = 0;
              }
              if ( v23 )
              {
                v29 = 0LL;
                sub_1800CD660(v23);
              }
            }
            sub_1800D9E60(&v30);
          }
          sub_1800D9E60(&v31);
        }
        sub_1800D9E60(&v28);
      }
      if ( *((_QWORD *)&v35 + 1) )
        sub_18011F294(*((_QWORD *)&v35 + 1), v24);
    }
    if ( *((_QWORD *)&v34 + 1) )
      sub_18011F294(*((_QWORD *)&v34 + 1), v24);
  }
  sub_180142FFC(&v27);
  return (unsigned int)v11;
}
