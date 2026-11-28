/*
 * XREFs of sub_180015F2C @ 0x180015F2C
 * Callers:
 *     sub_180015A98 @ 0x180015A98 (sub_180015A98.c)
 *     sub_180016D94 @ 0x180016D94 (sub_180016D94.c)
 *     sub_1800D8A30 @ 0x1800D8A30 (sub_1800D8A30.c)
 *     sub_180503CE8 @ 0x180503CE8 (sub_180503CE8.c)
 *     sub_180503E40 @ 0x180503E40 (sub_180503E40.c)
 *     sub_180503E90 @ 0x180503E90 (sub_180503E90.c)
 *     sub_180504208 @ 0x180504208 (sub_180504208.c)
 *     sub_180504B50 @ 0x180504B50 (sub_180504B50.c)
 *     sub_180505538 @ 0x180505538 (sub_180505538.c)
 *     sub_180505610 @ 0x180505610 (sub_180505610.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800126A0 @ 0x1800126A0 (sub_1800126A0.c)
 *     sub_1800130A0 @ 0x1800130A0 (sub_1800130A0.c)
 *     sub_1800141E0 @ 0x1800141E0 (sub_1800141E0.c)
 *     sub_180014230 @ 0x180014230 (sub_180014230.c)
 *     sub_180014350 @ 0x180014350 (sub_180014350.c)
 *     sub_180015494 @ 0x180015494 (sub_180015494.c)
 *     sub_180015504 @ 0x180015504 (sub_180015504.c)
 *     sub_1800158CC @ 0x1800158CC (sub_1800158CC.c)
 *     sub_1800159AC @ 0x1800159AC (sub_1800159AC.c)
 *     sub_180015E44 @ 0x180015E44 (sub_180015E44.c)
 *     sub_180016668 @ 0x180016668 (sub_180016668.c)
 *     sub_180017E10 @ 0x180017E10 (sub_180017E10.c)
 *     sub_180017FC0 @ 0x180017FC0 (sub_180017FC0.c)
 *     sub_180018020 @ 0x180018020 (sub_180018020.c)
 *     sub_18001B540 @ 0x18001B540 (sub_18001B540.c)
 *     sub_18003CA78 @ 0x18003CA78 (sub_18003CA78.c)
 *     sub_18003CE2C @ 0x18003CE2C (sub_18003CE2C.c)
 *     sub_180040F30 @ 0x180040F30 (sub_180040F30.c)
 *     sub_180041024 @ 0x180041024 (sub_180041024.c)
 *     sub_180041124 @ 0x180041124 (sub_180041124.c)
 *     sub_18004880C @ 0x18004880C (sub_18004880C.c)
 *     sub_180048898 @ 0x180048898 (sub_180048898.c)
 *     sub_180048F14 @ 0x180048F14 (sub_180048F14.c)
 *     sub_1800499B0 @ 0x1800499B0 (sub_1800499B0.c)
 *     sub_18004AC14 @ 0x18004AC14 (sub_18004AC14.c)
 *     sub_18004AC90 @ 0x18004AC90 (sub_18004AC90.c)
 *     sub_18004ACEC @ 0x18004ACEC (sub_18004ACEC.c)
 *     sub_1800C719C @ 0x1800C719C (sub_1800C719C.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800D8850 @ 0x1800D8850 (sub_1800D8850.c)
 *     sub_1800D8870 @ 0x1800D8870 (sub_1800D8870.c)
 *     sub_1800DC800 @ 0x1800DC800 (sub_1800DC800.c)
 *     sub_1800DC870 @ 0x1800DC870 (sub_1800DC870.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010EF10 @ 0x18010EF10 (sub_18010EF10.c)
 *     sub_180141B5C @ 0x180141B5C (sub_180141B5C.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_180145E80 @ 0x180145E80 (sub_180145E80.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180504DC8 @ 0x180504DC8 (sub_180504DC8.c)
 */

__int64 __fastcall sub_180015F2C(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, void **))
{
  __int64 v3; // r14
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, _QWORD *); // rdi
  int v8; // eax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, __int64); // rdi
  int v11; // eax
  __int64 (__fastcall *v12)(__int64); // rdi
  int v13; // eax
  __int64 (__fastcall *v14)(__int64, int (__fastcall ***)(_QWORD, const IID *, unsigned __int64 *), char); // rdi
  int v15; // eax
  __int64 v16; // rdx
  void (__fastcall *v17)(__int64, __int64); // rdi
  unsigned int v18; // r15d
  int v19; // eax
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, void *, void **); // rdi
  int v22; // eax
  int v23; // eax
  unsigned int v24; // r12d
  void *v25; // rdi
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64); // rdi
  int v28; // eax
  __int64 (__fastcall *v29)(__int64, void *, __int64 *); // rdi
  int v30; // eax
  __int64 *v31; // rdi
  void (__fastcall *v32)(void *, __int64); // rbx
  void (__fastcall *v33)(__int64 *, __int128 *); // rbx
  void (__fastcall *v34)(__int64, _QWORD, RECT *); // rsi
  __int64 v35; // rdx
  __int64 v36; // rcx
  int v37; // eax
  __int64 (__fastcall *v38)(_QWORD, __int64); // rdi
  int v39; // eax
  __int64 (__fastcall *v40)(__int64, int (__fastcall ***)(_QWORD, const IID *, unsigned __int64 *), char); // rdi
  int v41; // eax
  int v42; // eax
  __int64 v43; // rbx
  int (__fastcall ***v44)(_QWORD, const IID *, unsigned __int64 *); // rdi
  __int64 v45; // rax
  __int64 v46; // rcx
  int v48; // ecx
  void (__fastcall *v49)(_QWORD); // rdi
  char v50; // al
  void (__fastcall *v51)(void *, _QWORD); // rbx
  __int64 v52; // rdx
  void *v53; // rbx
  __int64 v54; // r9
  __int64 v55; // rdx
  int v56; // eax
  void *v57; // rdi
  int v58; // eax
  void *ppvOut; // [rsp+30h] [rbp-D0h] BYREF
  void *v60; // [rsp+38h] [rbp-C8h] BYREF
  void *v61; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v62; // [rsp+48h] [rbp-B8h] BYREF
  int (__fastcall ***v63)(_QWORD, const IID *, unsigned __int64 *); // [rsp+50h] [rbp-B0h] BYREF
  __int64 v64; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v65; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v66; // [rsp+68h] [rbp-98h] BYREF
  __int64 v67; // [rsp+70h] [rbp-90h]
  RECT v68; // [rsp+78h] [rbp-88h] BYREF
  __int128 v69; // [rsp+90h] [rbp-70h] BYREF
  int v70; // [rsp+A0h] [rbp-60h]
  int v71; // [rsp+A4h] [rbp-5Ch]
  int v72; // [rsp+A8h] [rbp-58h]
  RECT v73[3]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v74[320]; // [rsp+E0h] [rbp-20h] BYREF
  void *retaddr; // [rsp+258h] [rbp+158h]

  v67 = a1;
  v3 = a1;
  if ( !(unsigned __int8)sub_1800D8850() )
  {
    v5 = -2147019873;
    sub_1800E45D0(retaddr, 1905LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", 2147947423LL);
    return v5;
  }
  v60 = 0LL;
  sub_180008184((__int64 *)&v60);
  v4 = (**a2)(a2, &unk_1805FD660, &v60);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0(retaddr, 1908LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v4);
    goto LABEL_72;
  }
  v6 = (__int64)v60;
  v63 = 0LL;
  sub_180008184((__int64 *)&v63);
  v7 = *(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v6 + 40LL);
  if ( v7 == sub_180014230 )
    v8 = sub_180014230(v6, &v63);
  else
    v8 = v7(v6, &v63);
  v5 = v8;
  if ( v8 < 0 )
  {
    sub_1800E45D0(retaddr, 1910LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v8);
    goto LABEL_71;
  }
  v9 = (__int64)v60;
  v62 = 0LL;
  sub_180008184(&v62);
  v10 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 48LL);
  if ( v10 == sub_1800141E0 )
    v11 = sub_1800141E0(v9, (__int64)&v62);
  else
    v11 = v10(v9, (__int64)&v62);
  v5 = v11;
  if ( v11 < 0 )
  {
    v52 = 1912LL;
LABEL_94:
    sub_1800E45D0(retaddr, v52, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v5);
    goto LABEL_70;
  }
  v12 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v60 + 96LL);
  if ( v12 == sub_180014350 )
    v13 = sub_180014350((__int64)v60);
  else
    v13 = v12((__int64)v60);
  v5 = v13;
  if ( v13 < 0 )
  {
    v52 = 1915LL;
    goto LABEL_94;
  }
  v14 = *(__int64 (__fastcall **)(__int64, int (__fastcall ***)(_QWORD, const IID *, unsigned __int64 *), char))(**(_QWORD **)(v3 + 192) + 184LL);
  if ( v14 == sub_1800126A0 )
    v15 = sub_1800126A0(*(_QWORD *)(v3 + 192), v63, 3);
  else
    v15 = v14(*(_QWORD *)(v3 + 192), v63, 3);
  if ( !v15 )
  {
    v5 = -2147024809;
    v52 = 1918LL;
    goto LABEL_94;
  }
  ppvOut = v60;
  sub_18003CE2C(v74, v16, &ppvOut);
  v17 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v62 + 24LL);
  if ( v17 == sub_1800130A0 )
    sub_1800130A0(v62, (__int64)v73);
  else
    v17(v62, (__int64)v73);
  v18 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v60 + 80LL))(v60);
  if ( (v18 & 0x10000) != 0 )
  {
    ppvOut = 0LL;
    sub_180008184((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(*(IUnknown **)(v3 + 8), &stru_1805F6A78, &stru_1805F6A88, &ppvOut) >= 0 )
    {
      if ( (v18 & 0x2000000) != 0 )
      {
        v53 = v60;
        if ( *(void **)(v3 + 264) != v60 )
        {
          v61 = v60;
          sub_180007414(&v61);
          v61 = *(void **)(v3 + 264);
          *(_QWORD *)(v3 + 264) = v53;
          sub_180008184((__int64 *)&v61);
        }
      }
      else
      {
        sub_18004AC90(&v68, *(_QWORD *)(v3 + 328));
        sub_18004AC14(&v68, v60, ppvOut);
        if ( (unsigned __int8)sub_180141B5C(
                                v48,
                                (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TransitionCoordinator",
                                (unsigned int)L"CoordinateStartAppLaunch",
                                1,
                                (__int64)&unk_1807606DC) )
        {
          v49 = *(void (__fastcall **)(_QWORD))(**(_QWORD **)(v3 + 368) + 64LL);
          if ( (char *)v49 == (char *)sub_1800499B0 )
            sub_1800499B0(*(_QWORD *)(v3 + 368));
          else
            v49(*(_QWORD *)(v3 + 368));
        }
        sub_18004ACEC(&v68);
      }
    }
    sub_180008184((__int64 *)&ppvOut);
  }
  if ( (v18 & 1) != 0 )
  {
    sub_180008184((__int64 *)(v3 + 208));
    v19 = sub_180016668(v3, v60);
    if ( v19 < 0 )
      sub_180145174(retaddr, 1962LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v19);
    v20 = v62;
    v61 = 0LL;
    sub_180008184((__int64 *)&v61);
    v21 = *(__int64 (__fastcall **)(__int64, void *, void **))(*(_QWORD *)v20 + 176LL);
    if ( (char *)v21 == (char *)sub_18010EF10 )
      v22 = sub_18010EF10(v20, &unk_1805F11D0, &v61);
    else
      v22 = v21(v20, &unk_1805F11D0, &v61);
    v5 = v22;
    if ( v22 < 0 )
    {
      v54 = (unsigned int)v22;
      v55 = 1966LL;
    }
    else
    {
      v23 = sub_1800D8870(v3, v61);
      v5 = v23;
      if ( v23 < 0 )
      {
        v55 = 1967LL;
      }
      else
      {
        v23 = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v60 + 24LL))(v60, &v66);
        v5 = v23;
        if ( v23 >= 0 )
        {
          v24 = 0;
          if ( v66 )
          {
            while ( 1 )
            {
              v25 = v60;
              v64 = 0LL;
              v65 = 0LL;
              sub_180017E10(&v64);
              if ( (*(int (__fastcall **)(void *, _QWORD, void *, __int64 *))(*(_QWORD *)v25 + 32LL))(
                     v25,
                     v24,
                     &unk_1805F11E0,
                     &v64) >= 0 )
              {
                v26 = v64;
                v27 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v64 + 80LL);
                if ( v27 == sub_180145E80 )
                {
                  v28 = sub_180145E80(v64);
                }
                else
                {
                  v28 = v27(v64);
                  v26 = v64;
                }
                if ( v28 )
                  goto LABEL_33;
                if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v26 + 88LL))(v26) )
                  break;
              }
LABEL_50:
              sub_180008184(&v65);
              sub_180017E10(&v64);
              if ( ++v24 >= v66 )
              {
                v3 = v67;
                goto LABEL_52;
              }
            }
            v26 = v64;
LABEL_33:
            sub_180008184(&v65);
            v29 = *(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v26 + 32LL);
            if ( (char *)v29 == (char *)sub_180018020 )
              v30 = sub_180018020(v26, &unk_1805F0E38, &v65);
            else
              v30 = v29(v26, &unk_1805F0E38, &v65);
            if ( v30 >= 0 && (unsigned __int8)sub_180041024(v65) )
            {
              ppvOut = 0LL;
              sub_180048F14(&ppvOut);
              if ( (int)sub_180041124(&ppvOut) >= 0 )
              {
                if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v64 + 88LL))(v64) )
                {
                  v31 = (__int64 *)ppvOut;
                  v32 = *(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 72LL);
                  if ( (char *)v32 == (char *)sub_1800DC870 )
                    sub_1800DC870(ppvOut, 1LL);
                  else
                    v32(ppvOut, 1LL);
                  if ( (unsigned __int8)(v18 & 8) >> 3 )
                  {
                    v70 = 0;
                    v69 = 0LL;
                    v71 = 1;
                    v72 = 1;
                    v33 = *(void (__fastcall **)(__int64 *, __int128 *))(*v31 + 104);
                    if ( (char *)v33 == (char *)sub_1800DC800 )
                      sub_1800DC800(v31, &v69);
                    else
                      v33(v31, &v69);
                  }
                  *(_QWORD *)&v68.left = 0LL;
                  *(_QWORD *)&v68.right = 0LL;
                  v34 = *(void (__fastcall **)(__int64, _QWORD, RECT *))(*(_QWORD *)v64 + 72LL);
                  if ( (char *)v34 == (char *)sub_180017FC0 )
                    sub_180017FC0(v64, 0LL, &v68);
                  else
                    v34(v64, 0LL, &v68);
                  v37 = sub_1800159AC(v36, v35, &v68, v73, v31);
                  if ( v37 < 0 )
                    sub_180145174(
                      retaddr,
                      2006LL,
                      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
                      (unsigned int)v37);
                }
                else
                {
                  v50 = sub_180040F30(v65);
                  v31 = (__int64 *)ppvOut;
                  if ( v50 )
                  {
                    v51 = *(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 72LL);
                    if ( (char *)v51 == (char *)sub_1800DC870 )
                      sub_1800DC870(ppvOut, 0LL);
                    else
                      v51(ppvOut, 0LL);
                  }
                }
                (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v65 + 296LL))(v65, v31);
              }
              sub_180048F14(&ppvOut);
            }
            goto LABEL_50;
          }
LABEL_52:
          if ( (v18 & 0x20) == 0 && (sub_1800158CC(v3) || (unsigned __int8)sub_180015504(v3)) )
          {
            v56 = sub_180504DC8(v3, v18);
            if ( v56 < 0 )
              sub_180145174(
                retaddr,
                2036LL,
                "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
                (unsigned int)v56);
          }
          else if ( (v18 & 2) != 0 && !*(_QWORD *)(v3 + 232) )
          {
            v57 = v60;
            ppvOut = 0LL;
            sub_180008184((__int64 *)&ppvOut);
            v58 = (*(__int64 (__fastcall **)(void *, void **))(*(_QWORD *)v57 + 64LL))(v57, &ppvOut);
            if ( v58 >= 0 )
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
            else
              sub_180145174(
                retaddr,
                2046LL,
                "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
                (unsigned int)v58);
            sub_180008184((__int64 *)&ppvOut);
          }
          v38 = *(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v3 + 248) + 24LL);
          if ( v38 == sub_18001B540 )
            v39 = sub_18001B540(*(_QWORD *)(v3 + 248), v62);
          else
            v39 = v38(*(_QWORD *)(v3 + 248), v62);
          if ( v39 < 0 )
            sub_180145174(
              retaddr,
              2054LL,
              "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
              (unsigned int)v39);
          v40 = *(__int64 (__fastcall **)(__int64, int (__fastcall ***)(_QWORD, const IID *, unsigned __int64 *), char))(*(_QWORD *)v62 + 184LL);
          if ( v40 == sub_1800126A0 )
            v41 = sub_1800126A0(v62, v63, 3);
          else
            v41 = v40(v62, v63, 3);
          if ( !v41 )
          {
            *(_BYTE *)(v3 + 184) = 0;
            sub_180015494(v3);
            v42 = sub_180015E44(v3, (__int64)v60);
            if ( v42 < 0 )
              sub_180145174(
                retaddr,
                2069LL,
                "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
                (unsigned int)v42);
            v43 = v62;
            v44 = v63;
            v45 = sub_18004880C();
            if ( (unsigned __int8)sub_1800C8618(v45) )
            {
              sub_18004880C();
              sub_180048898(v46, v44, v43, v18);
            }
          }
          sub_180008184((__int64 *)&v61);
          goto LABEL_68;
        }
        v55 = 1972LL;
      }
      v54 = (unsigned int)v23;
    }
    sub_1800E45D0(retaddr, v55, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v54);
    sub_180008184((__int64 *)&v61);
    goto LABEL_69;
  }
LABEL_68:
  sub_1800C719C(v74);
  v5 = 0;
LABEL_69:
  sub_18003CA78(v74);
LABEL_70:
  sub_180008184(&v62);
LABEL_71:
  sub_180008184((__int64 *)&v63);
LABEL_72:
  sub_180008184((__int64 *)&v60);
  return v5;
}
