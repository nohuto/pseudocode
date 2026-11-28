/*
 * XREFs of sub_18000B090 @ 0x18000B090
 * Callers:
 *     sub_1800439D0 @ 0x1800439D0 (sub_1800439D0.c)
 * Callees:
 *     sub_18000A648 @ 0x18000A648 (sub_18000A648.c)
 *     sub_18000AF20 @ 0x18000AF20 (sub_18000AF20.c)
 *     sub_18000B5F0 @ 0x18000B5F0 (sub_18000B5F0.c)
 *     sub_1800495CC @ 0x1800495CC (sub_1800495CC.c)
 *     sub_180049DCC @ 0x180049DCC (sub_180049DCC.c)
 *     sub_18005B08C @ 0x18005B08C (sub_18005B08C.c)
 *     sub_18005B2D0 @ 0x18005B2D0 (sub_18005B2D0.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DEB70 @ 0x1801DEB70 (sub_1801DEB70.c)
 *     sub_1803C67D0 @ 0x1803C67D0 (sub_1803C67D0.c)
 */

__int64 __fastcall sub_18000B090(_DWORD *pv)
{
  int *v2; // r12
  int v3; // ecx
  int v4; // eax
  bool v5; // zf
  unsigned int v6; // ebx
  bool v8; // r13
  bool v9; // si
  __int64 v10; // rdi
  int v11; // eax
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdi
  int v15; // eax
  __int64 v16; // rdx
  int v17; // eax
  int v18; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD *v19; // [rsp+28h] [rbp-D8h]
  char v20; // [rsp+30h] [rbp-D0h]
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B0h]
  _BYTE v23[320]; // [rsp+60h] [rbp-A0h] BYREF
  void *retaddr; // [rsp+1D8h] [rbp+D8h]

  v2 = pv + 14;
  v3 = pv[14];
  v18 = v3;
  v19 = pv;
  if ( v3 != 1 )
  {
    if ( v3 > 2 )
    {
      if ( v3 <= 4 )
        goto LABEL_18;
      if ( v3 == 15 )
      {
        sub_18005B2D0(pv + 64, v23);
        v10 = *((_QWORD *)pv + 9);
        *v2 = 16;
        v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 144LL))(v10);
        if ( v11 < 0 )
          sub_180145174(
            retaddr,
            1162LL,
            "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
            (unsigned int)v11);
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)pv + 14) + 24LL))(*((_QWORD *)pv + 14));
        sub_18000AF20((__int64)pv, 0, (__int64)v23);
LABEL_24:
        sub_18005B08C(v23);
        goto LABEL_9;
      }
      if ( v3 == 18 )
        goto LABEL_2;
      if ( v3 > 19 && v3 <= 21 )
      {
LABEL_18:
        v8 = (unsigned int)(v3 - 20) <= 1;
        v9 = v3 == 3 || v3 == 20;
        sub_18005B2D0(pv + 64, v23);
        v12 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)pv + 9) + 144LL))(*((_QWORD *)pv + 9));
        if ( v12 < 0 )
          sub_180145174(
            retaddr,
            1178LL,
            "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
            (unsigned int)v12);
        v13 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)pv + 10) + 144LL))(*((_QWORD *)pv + 10));
        if ( v13 < 0 )
          sub_180145174(
            retaddr,
            1179LL,
            "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
            (unsigned int)v13);
        v14 = *((_QWORD *)pv + 14);
        *v2 = 5;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
        if ( v9 )
          sub_180049DCC(1483LL, 1LL, *((_QWORD *)pv + 117));
        sub_18000AF20((__int64)pv, 0, (__int64)v23);
        if ( v8 )
        {
          v22 = 0LL;
          sub_1800AD4D8(&hstringHeader, (PCWSTR)L"StartMode=AppTransition");
          v15 = sub_18000A648((__int64)pv, v22);
          v6 = v15;
          if ( v15 < 0 )
          {
            sub_1800E45D0(
              retaddr,
              1189LL,
              "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
              (unsigned int)v15);
            sub_18005B08C(v23);
            goto LABEL_10;
          }
        }
        goto LABEL_24;
      }
    }
    *((_BYTE *)pv + 932) = 1;
    sub_1801DEB70(pv, 2LL);
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)pv + 9) + 64LL))(*((_QWORD *)pv + 9), 7LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)pv + 10) + 88LL))(*((_QWORD *)pv + 10));
    *v2 = 0;
    goto LABEL_9;
  }
LABEL_2:
  v4 = 19;
  if ( v3 == 1 )
    v4 = 2;
  v5 = *((_BYTE *)pv + 928) == 0;
  *v2 = v4;
  if ( !v5 )
  {
    if ( !*((_BYTE *)pv + 929) )
    {
      *((_BYTE *)pv + 928) = 0;
      sub_18000B5F0(pv);
      LOBYTE(v16) = (unsigned __int8)(pv[63] & 4) >> 2;
      v17 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)pv + 10) + 72LL))(*((_QWORD *)pv + 10), v16);
      if ( v17 < 0 )
        sub_180145174(
          retaddr,
          1145LL,
          "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
          (unsigned int)v17);
      goto LABEL_9;
    }
    goto LABEL_11;
  }
  if ( *((_BYTE *)pv + 929) || *((_BYTE *)pv + 930) || *((_BYTE *)pv + 931) )
  {
LABEL_11:
    sub_1803C67D0(pv);
    goto LABEL_9;
  }
  sub_18000B5F0(pv);
LABEL_9:
  v6 = 0;
LABEL_10:
  v20 = 0;
  sub_1800495CC(&v18, v2);
  return v6;
}
