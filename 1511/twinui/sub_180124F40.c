/*
 * XREFs of sub_180124F40 @ 0x180124F40
 * Callers:
 *     sub_1800D5928 @ 0x1800D5928 (sub_1800D5928.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800BE2F0 @ 0x1800BE2F0 (sub_1800BE2F0.c)
 *     sub_1800BE4E0 @ 0x1800BE4E0 (sub_1800BE4E0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     sub_1800FC134 @ 0x1800FC134 (sub_1800FC134.c)
 *     sub_180125AC0 @ 0x180125AC0 (sub_180125AC0.c)
 *     sub_180126B40 @ 0x180126B40 (sub_180126B40.c)
 *     sub_180133AB4 @ 0x180133AB4 (sub_180133AB4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180124F40(__int64 a1, int a2, __int64 a3, volatile signed __int32 *a4, __int64 a5)
{
  __int64 v5; // r13
  __int64 (__fastcall *v8)(__int64, volatile signed __int32 **); // rbx
  int v9; // eax
  __int64 v10; // rbx
  char v11; // r12
  __int64 (__fastcall *v12)(__int64, const wchar_t *, LPVOID *, unsigned __int64 *); // rdi
  int v13; // eax
  volatile signed __int32 *v14; // rbx
  __int64 v15; // rax
  __int64 (__fastcall *v16)(__int64, __int64); // rdi
  int v17; // eax
  unsigned int v18; // edi
  void (__fastcall *v19)(__int64, volatile signed __int32 *); // rbx
  unsigned int v20; // ebx
  __int64 v22; // r9
  __int64 v23; // rdx
  __int128 *v24; // r13
  unsigned __int64 v25; // r15
  unsigned __int64 v26; // rdi
  __int128 *v27; // r12
  __int64 v28; // rax
  int v29; // edx
  volatile signed __int32 **v30; // rax
  volatile signed __int32 *v31; // rcx
  volatile signed __int32 **v32; // [rsp+30h] [rbp-61h] BYREF
  volatile signed __int32 *v33; // [rsp+38h] [rbp-59h] BYREF
  volatile signed __int32 *v34; // [rsp+40h] [rbp-51h] BYREF
  volatile signed __int32 *v35; // [rsp+48h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-41h] BYREF
  volatile signed __int32 *v37; // [rsp+58h] [rbp-39h] BYREF
  __int64 v38; // [rsp+60h] [rbp-31h] BYREF
  volatile signed __int32 *v39; // [rsp+68h] [rbp-29h] BYREF
  unsigned __int64 v40; // [rsp+70h] [rbp-21h] BYREF
  __int64 v41; // [rsp+78h] [rbp-19h]
  __int128 v42; // [rsp+80h] [rbp-11h]
  __int128 v43; // [rsp+90h] [rbp-1h] BYREF
  void *retaddr; // [rsp+E8h] [rbp+57h]

  v5 = a5;
  v35 = 0LL;
  v38 = a1;
  v41 = a5;
  v39 = a4;
  LODWORD(v37) = a2;
  sub_1800FC0EC(&v35);
  v8 = *(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)a3 + 184LL);
  if ( (char *)v8 == (char *)sub_1800BE4E0 )
    v9 = sub_1800BE4E0(a3, &v35);
  else
    v9 = v8(a3, &v35);
  LODWORD(v32) = v9;
  if ( (unsigned __int8)sub_180133AB4(&v32, L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp", 77LL) )
  {
    v33 = 0LL;
    unknown_libname_1(&pv);
    v10 = *(_QWORD *)(a1 + 16);
    v11 = 0;
    v12 = *(__int64 (__fastcall **)(__int64, const wchar_t *, LPVOID *, unsigned __int64 *))(*(_QWORD *)v10 + 40LL);
    if ( (char *)v12 == (char *)sub_180126B40 )
      v13 = sub_180126B40(v10, L"VirtualDesktopIDs", &pv, &v40);
    else
      v13 = v12(v10, L"VirtualDesktopIDs", &pv, &v40);
    if ( v13 < 0 )
      goto LABEL_7;
    if ( !v40 )
    {
      v22 = 2147943568LL;
      v23 = 86LL;
LABEL_27:
      sub_180145174(retaddr, v23, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp", v22);
LABEL_7:
      sub_1800FC134(&v33, &v35);
LABEL_8:
      v14 = v33;
      v34 = v33;
      sub_180007414(&v34);
      if ( (_DWORD)v37 == 1 )
      {
        v30 = (volatile signed __int32 **)(*(__int64 (__fastcall **)(volatile signed __int32 *, volatile signed __int32 **))(*(_QWORD *)v39 + 96LL))(
                                            v39,
                                            &v39);
        v31 = 0LL;
        if ( &v37 != v30 )
        {
          v31 = *v30;
          *v30 = 0LL;
        }
        v37 = v14;
        v14 = v31;
        v34 = v31;
        sub_1800FC0EC(&v37);
        sub_1800FC0EC(&v39);
      }
      v15 = *(_QWORD *)a3;
      if ( v11 )
      {
        v17 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 *, volatile signed __int32 *))(v15 + 144))(
                a3,
                v35,
                v14);
        v18 = 136;
      }
      else
      {
        v16 = *(__int64 (__fastcall **)(__int64, __int64))(v15 + 152);
        if ( v16 == sub_1800BE2F0 )
          v17 = sub_1800BE2F0(a3, (__int64)v14);
        else
          v17 = v16(a3, (__int64)v14);
        v18 = 140;
      }
      LODWORD(v32) = v17;
      if ( (unsigned __int8)sub_180133AB4(
                              &v32,
                              L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
                              v18) )
      {
        v19 = *(void (__fastcall **)(__int64, volatile signed __int32 *))(*(_QWORD *)v5 + 40LL);
        if ( (char *)v19 == (char *)sub_180125AC0 )
          sub_180125AC0(v5, v33);
        else
          v19(v5, v33);
        v20 = 0;
      }
      else
      {
        v20 = (unsigned int)v32;
        if ( (int)v32 < 0 )
          sub_1800E45D0(
            (int)retaddr,
            v18,
            (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
            (int)v32);
      }
      sub_1800FC0EC(&v34);
      goto LABEL_18;
    }
    if ( (v40 & 0xF) != 0 )
    {
      v22 = 2147549183LL;
      v23 = 87LL;
      goto LABEL_27;
    }
    v24 = (__int128 *)pv;
    pv = 0LL;
    v25 = v40 >> 4;
    v42 = *v24;
    unknown_libname_1(&v34);
    if ( (*(int (__fastcall **)(_QWORD, const wchar_t *, volatile signed __int32 **, __int64 *))(**(_QWORD **)(v38 + 16)
                                                                                               + 24LL))(
           *(_QWORD *)(v38 + 16),
           L"CurrentVirtualDesktop",
           &v34,
           &v38) >= 0 )
    {
      if ( v38 == 16 )
        v42 = *(_OWORD *)v34;
      else
        sub_180145174(retaddr, 96LL, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp", 2147549183LL);
    }
    v26 = 0LL;
    if ( v25 )
    {
      v27 = v24;
      while ( 1 )
      {
        v43 = *v27;
        v28 = v43 - v42;
        if ( (_QWORD)v43 == (_QWORD)v42 )
          v28 = *((_QWORD *)&v43 + 1) - *((_QWORD *)&v42 + 1);
        if ( v28 )
        {
          v32 = 0LL;
        }
        else
        {
          sub_1800FC0EC(&v33);
          v32 = &v33;
        }
        LODWORD(v32) = (*(__int64 (__fastcall **)(__int64, __int128 *, volatile signed __int32 **))(*(_QWORD *)a3 + 136LL))(
                         a3,
                         &v43,
                         v32);
        if ( !(unsigned __int8)sub_180133AB4(
                                 &v32,
                                 L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
                                 106LL) )
          break;
        ++v26;
        ++v27;
        if ( v26 >= v25 )
          goto LABEL_42;
      }
      v20 = (unsigned int)v32;
      if ( (int)v32 >= 0 )
        goto LABEL_47;
      v29 = 106;
    }
    else
    {
LABEL_42:
      if ( v33
        || (sub_1800FC0EC(&v33),
            LODWORD(v32) = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 *, __int64, volatile signed __int32 **))(*(_QWORD *)a3 + 200LL))(
                             a3,
                             v35,
                             5LL,
                             &v33),
            (unsigned __int8)sub_180133AB4(
                               &v32,
                               L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
                               114LL)) )
      {
        v11 = 1;
        sub_1800E4E50((void **)&v34);
        CoTaskMemFree(v24);
        v5 = v41;
        goto LABEL_8;
      }
      v20 = (unsigned int)v32;
      if ( (int)v32 >= 0 )
      {
LABEL_47:
        sub_1800E4E50((void **)&v34);
        CoTaskMemFree(v24);
LABEL_18:
        sub_1800E4E50(&pv);
        sub_1800FC0EC(&v33);
        goto LABEL_19;
      }
      v29 = 114;
    }
    sub_1800E45D0((int)retaddr, v29, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp", v20);
    goto LABEL_47;
  }
  v20 = (unsigned int)v32;
  if ( (int)v32 < 0 )
    sub_1800E45D0((int)retaddr, 77, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp", (int)v32);
LABEL_19:
  sub_1800FC0EC(&v35);
  return v20;
}
