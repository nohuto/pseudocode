/*
 * XREFs of sub_1800D5FD0 @ 0x1800D5FD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BCBF0 @ 0x1800BCBF0 (sub_1800BCBF0.c)
 *     sub_1800BE490 @ 0x1800BE490 (sub_1800BE490.c)
 *     sub_1800BF4D0 @ 0x1800BF4D0 (sub_1800BF4D0.c)
 *     sub_1800BFEA0 @ 0x1800BFEA0 (sub_1800BFEA0.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE134 @ 0x1800CE134 (sub_1800CE134.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F94E0 @ 0x1800F94E0 (sub_1800F94E0.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111B70 @ 0x180111B70 (sub_180111B70.c)
 *     sub_18011B38C @ 0x18011B38C (sub_18011B38C.c)
 *     sub_18011B524 @ 0x18011B524 (sub_18011B524.c)
 *     sub_180125B00 @ 0x180125B00 (sub_180125B00.c)
 *     sub_180126030 @ 0x180126030 (sub_180126030.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180133AB4 @ 0x180133AB4 (sub_180133AB4.c)
 *     sub_18013EBA0 @ 0x18013EBA0 (sub_18013EBA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D5FD0(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 (__fastcall *v5)(__int64, __int64); // rdi
  __int64 (__fastcall *v6)(__int64, __int64); // rdi
  int v7; // eax
  unsigned int v8; // edi
  __int64 (__fastcall *v9)(__int64, __int64); // rdi
  int v10; // eax
  __int64 (__fastcall *v11)(_QWORD, __int64); // rdi
  int v12; // eax
  __int64 (__fastcall *v13)(__int64, __int64); // rdi
  int v14; // eax
  unsigned int v15; // edi
  __int64 v16; // r8
  unsigned int v17; // edi
  __int64 (__fastcall *v18)(__int64, __int64, __int64); // rdi
  int v19; // eax
  void (__fastcall *v20)(__int64, unsigned int *); // rdi
  __int64 (__fastcall *v21)(_QWORD, _QWORD, _QWORD); // rdi
  int v22; // eax
  unsigned int v23; // ebx
  __int64 v25; // [rsp+40h] [rbp-30h] BYREF
  __int64 v26; // [rsp+48h] [rbp-28h] BYREF
  __int64 v27; // [rsp+50h] [rbp-20h] BYREF
  __int64 v28; // [rsp+58h] [rbp-18h] BYREF
  _BYTE v29[8]; // [rsp+60h] [rbp-10h] BYREF
  __int64 v30; // [rsp+68h] [rbp-8h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]
  int v32; // [rsp+B8h] [rbp+48h] BYREF
  unsigned int v33; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v34; // [rsp+C8h] [rbp+58h] BYREF

  v34 = 0LL;
  sub_1800FCF00(&v34);
  v32 = (*(__int64 (__fastcall **)(__int64, const IID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
          a2,
          &stru_1805F6B28,
          &stru_1805F6B28,
          &v34);
  if ( (unsigned __int8)sub_180133AB4(&v32, L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp", 159LL) )
  {
    v28 = 0LL;
    sub_1800CA7D0(&v28);
    v32 = (*(__int64 (__fastcall **)(__int64, const GUID *, const GUID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
            a2,
            &stru_1805F7360,
            &stru_1805F7360,
            &v28);
    if ( !(unsigned __int8)sub_180133AB4(
                             &v32,
                             L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                             163LL) )
    {
      v23 = v32;
      if ( v32 < 0 )
        sub_1800E45D0(
          retaddr,
          163LL,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (unsigned int)v32);
      goto LABEL_33;
    }
    v27 = 0LL;
    sub_1800CA7D0(&v27);
    v4 = 167;
    v32 = (*(__int64 (__fastcall **)(__int64, const GUID *, const GUID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
            a2,
            &stru_1805F5278,
            &stru_1805F5278,
            &v27);
    if ( !(unsigned __int8)sub_180133AB4(
                             &v32,
                             L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                             167LL) )
      goto LABEL_56;
    v5 = *(__int64 (__fastcall **)(__int64, __int64))(**(_QWORD **)(a1 + 80) + 32LL);
    if ( v5 == sub_1800BF4D0 )
      sub_1800BF4D0(*(_QWORD *)(a1 + 80), (__int64)v29);
    else
      v5(*(_QWORD *)(a1 + 80), (__int64)v29);
    v6 = *(__int64 (__fastcall **)(__int64, __int64))(**(_QWORD **)(a1 + 96) + 128LL);
    if ( v6 == sub_1800BE490 )
      v7 = sub_1800BE490(*(_QWORD *)(a1 + 96), v34);
    else
      v7 = v6(*(_QWORD *)(a1 + 96), v34);
    v8 = 171;
    v32 = v7;
    if ( !(unsigned __int8)sub_180133AB4(
                             &v32,
                             L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                             171LL) )
      goto LABEL_44;
    v9 = *(__int64 (__fastcall **)(__int64, __int64))(**(_QWORD **)(a1 + 88) + 40LL);
    v10 = v9 == sub_1800BCBF0 ? sub_1800BCBF0(*(_QWORD *)(a1 + 88), v34) : v9(*(_QWORD *)(a1 + 88), v34);
    v8 = 172;
    v32 = v10;
    if ( !(unsigned __int8)sub_180133AB4(
                             &v32,
                             L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                             172LL) )
      goto LABEL_44;
    v11 = *(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 120) + 24LL);
    v12 = v11 == sub_180126030 ? sub_180126030(*(_QWORD *)(a1 + 120), v34) : v11(*(_QWORD *)(a1 + 120), v34);
    v8 = 173;
    v32 = v12;
    if ( (unsigned __int8)sub_180133AB4(
                            &v32,
                            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                            173LL)
      && ((v13 = *(__int64 (__fastcall **)(__int64, __int64))(**(_QWORD **)(a1 + 112) + 24LL), v13 != sub_1800BFEA0)
        ? (v14 = v13(*(_QWORD *)(a1 + 112), v34))
        : (v14 = sub_1800BFEA0(*(_QWORD *)(a1 + 112), v34)),
          v8 = 174,
          v32 = v14,
          (unsigned __int8)sub_180133AB4(
                             &v32,
                             L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                             174LL)) )
    {
      v26 = 0LL;
      sub_18011B524(&v26);
      v15 = 183;
      v32 = sub_18011B38C(
              *(_QWORD *)(a1 + 96),
              *(_QWORD *)(a1 + 104),
              *(_QWORD *)(a1 + 88),
              *(_QWORD *)(a1 + 112),
              *(_QWORD *)(a1 + 80));
      if ( (unsigned __int8)sub_180133AB4(
                              &v32,
                              L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                              183LL)
        && (v15 = 186,
            v32 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v28 + 24LL))(v28, v26, a1 + 136),
            (unsigned __int8)sub_180133AB4(
                               &v32,
                               L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                               186LL)) )
      {
        v25 = 0LL;
        sub_18013EBA0(&v25);
        v17 = 192;
        v32 = sub_1800CE134(*(_QWORD *)(a1 + 128), a2, v16, &v25);
        if ( (unsigned __int8)sub_180133AB4(
                                &v32,
                                L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                                192LL) )
        {
          v18 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v27 + 72LL);
          v19 = v18 == sub_1801119B0 ? sub_1801119B0(v27, v25, a1 + 140) : v18(v27, v25, a1 + 140);
          v17 = 194;
          v32 = v19;
          if ( (unsigned __int8)sub_180133AB4(
                                  &v32,
                                  L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                                  194LL) )
          {
            sub_18013EBA0(&v25);
            sub_18011B524(&v26);
            sub_180133920(v29);
            v20 = *(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v27 + 24LL);
            if ( (char *)v20 == (char *)sub_180111B70 )
              sub_180111B70(v27, &v33);
            else
              v20(v27, &v33);
            v21 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 32LL);
            if ( v21 == sub_180125B00 )
              v22 = sub_180125B00(*(_QWORD *)(a1 + 128), v33, 0LL);
            else
              v22 = v21(*(_QWORD *)(a1 + 128), v33, 0LL);
            v4 = 200;
            v32 = v22;
            if ( (unsigned __int8)sub_180133AB4(
                                    &v32,
                                    L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                                    200LL) )
            {
              v30 = 0LL;
              sub_1800F94E0(&v30);
              v32 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
                      a2,
                      &stru_180602578,
                      &stru_1805F24E8,
                      &v30);
              if ( (unsigned __int8)sub_180133AB4(
                                      &v32,
                                      L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                                      204LL) )
              {
                v23 = 0;
              }
              else
              {
                v23 = v32;
                if ( v32 < 0 )
                  sub_1800E45D0(
                    retaddr,
                    204LL,
                    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                    (unsigned int)v32);
              }
              sub_1800F94E0(&v30);
              goto LABEL_32;
            }
LABEL_56:
            v23 = v32;
            if ( v32 < 0 )
              sub_1800E45D0(
                retaddr,
                v4,
                "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                (unsigned int)v32);
            goto LABEL_32;
          }
        }
        v23 = v32;
        if ( v32 < 0 )
          sub_1800E45D0(
            retaddr,
            v17,
            "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (unsigned int)v32);
        sub_18013EBA0(&v25);
      }
      else
      {
        v23 = v32;
        if ( v32 < 0 )
          sub_1800E45D0(
            retaddr,
            v15,
            "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (unsigned int)v32);
      }
      sub_18011B524(&v26);
    }
    else
    {
LABEL_44:
      v23 = v32;
      if ( v32 < 0 )
        sub_1800E45D0(
          retaddr,
          v8,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (unsigned int)v32);
    }
    sub_180133920(v29);
LABEL_32:
    sub_1800CA7D0(&v27);
LABEL_33:
    sub_1800CA7D0(&v28);
    goto LABEL_34;
  }
  v23 = v32;
  if ( v32 < 0 )
    sub_1800E45D0(retaddr, 159LL, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp", (unsigned int)v32);
LABEL_34:
  sub_1800FCF00(&v34);
  return v23;
}
