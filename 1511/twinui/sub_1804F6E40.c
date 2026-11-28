/*
 * XREFs of sub_1804F6E40 @ 0x1804F6E40
 * Callers:
 *     sub_1804F4BA8 @ 0x1804F4BA8 (sub_1804F4BA8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005756C @ 0x18005756C (sub_18005756C.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F6384 @ 0x1801F6384 (sub_1801F6384.c)
 *     sub_18025AEDC @ 0x18025AEDC (sub_18025AEDC.c)
 *     sub_180400B6C @ 0x180400B6C (sub_180400B6C.c)
 *     sub_180400BB8 @ 0x180400BB8 (sub_180400BB8.c)
 *     sub_1804F4A38 @ 0x1804F4A38 (sub_1804F4A38.c)
 *     sub_1804F58F0 @ 0x1804F58F0 (sub_1804F58F0.c)
 *     sub_1804F5B7C @ 0x1804F5B7C (sub_1804F5B7C.c)
 */

__int64 __fastcall sub_1804F6E40(__int64 a1, HSTRING *a2, HSTRING a3)
{
  WCHAR *StringRawBuffer; // r12
  WCHAR *v6; // r13
  PCWSTR v7; // rax
  HSTRING v8; // rcx
  WCHAR *v9; // rsi
  HSTRING v10; // rax
  HSTRING v11; // rcx
  PCWSTR v12; // rax
  HSTRING v13; // rcx
  HSTRING *v14; // rax
  int v15; // eax
  unsigned int v16; // ebx
  int v17; // edx
  int v18; // eax
  __int64 v19; // rdi
  unsigned int v20; // esi
  int v21; // eax
  int v22; // edx
  int v23; // eax
  __int64 v24; // rbx
  __int64 v25; // r8
  __int64 v26; // rdi
  int v27; // eax
  int v28; // eax
  const WCHAR *v29; // r12
  int v30; // eax
  __int64 v31; // rbx
  __int64 v32; // r8
  HSTRING v33; // rsi
  __int64 *v34; // rax
  int v35; // eax
  __int64 v36; // rdi
  int v37; // eax
  int v38; // edx
  __int64 v39; // rdi
  __int64 v40; // rsi
  __int64 v41; // rdi
  const WCHAR *v42; // rdx
  __int64 v43; // rsi
  HSTRING v44; // rdi
  __int64 v45; // rsi
  const WCHAR *v46; // rdx
  HSTRING v47; // rdi
  int v48; // eax
  int v49; // eax
  int v50; // eax
  HSTRING v51; // rsi
  HSTRING *v52; // rax
  int v53; // eax
  int v54; // edx
  const WCHAR *v55; // rax
  __int64 (__fastcall ***v57)(_QWORD, void *, WCHAR **); // [rsp+20h] [rbp-79h] BYREF
  __int64 (__fastcall ***v58)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-71h] BYREF
  WCHAR *v59; // [rsp+30h] [rbp-69h] BYREF
  HSTRING string; // [rsp+38h] [rbp-61h] BYREF
  PCWSTR v61; // [rsp+40h] [rbp-59h] BYREF
  HSTRING v62; // [rsp+48h] [rbp-51h] BYREF
  __int64 v63; // [rsp+50h] [rbp-49h] BYREF
  unsigned int v64; // [rsp+58h] [rbp-41h] BYREF
  PCWSTR v65; // [rsp+60h] [rbp-39h]
  HSTRING *v66; // [rsp+68h] [rbp-31h]
  __int64 v67[4]; // [rsp+70h] [rbp-29h] BYREF
  HSTRING v68[4]; // [rsp+90h] [rbp-9h] BYREF
  _UNKNOWN *retaddr; // [rsp+F8h] [rbp+5Fh]

  v66 = a2;
  string = a3;
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(*a2, 0LL);
  v6 = (WCHAR *)WindowsGetStringRawBuffer(a2[1], 0LL);
  v7 = WindowsGetStringRawBuffer(a2[2], 0LL);
  v8 = a2[3];
  v9 = (WCHAR *)v7;
  v61 = v7;
  v10 = (HSTRING)WindowsGetStringRawBuffer(v8, 0LL);
  v11 = a2[4];
  v62 = v10;
  v12 = WindowsGetStringRawBuffer(v11, 0LL);
  v13 = a2[6];
  v59 = (WCHAR *)v12;
  v63 = 0LL;
  v65 = WindowsGetStringRawBuffer(v13, 0LL);
  sub_180008184(&v63);
  v14 = sub_180400B6C(v68, L"text");
  v15 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)a1 + 128LL))(a1, *v14, &v63);
  v16 = v15;
  if ( v15 < 0 )
  {
    v17 = 117;
LABEL_31:
    sub_1800E45D0((int)retaddr, v17, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v15);
    goto LABEL_72;
  }
  v18 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v63 + 48LL))(v63, &v64);
  if ( v18 < 0 )
  {
    sub_180145174((int)retaddr, 118, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v18);
    goto LABEL_20;
  }
  if ( !v64 )
    goto LABEL_20;
  v19 = v63;
  v20 = 0;
  v57 = 0LL;
  sub_180008184((__int64 *)&v57);
  v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v19 + 56LL))(v19, 0LL, &v57);
  v16 = v21;
  if ( v21 >= 0 )
  {
    v23 = sub_18005756C(StringRawBuffer, 0x7FFFFFFFuLL, &v58);
    if ( v23 >= 0 )
    {
      if ( v58 )
      {
        v24 = (__int64)v57;
        sub_1800B37D4((__int64)v67, StringRawBuffer);
        v21 = sub_1804F4A38(v67[0], v24, v25);
        v16 = v21;
        if ( v21 < 0 )
        {
          v22 = 126;
          goto LABEL_27;
        }
        v20 = 1;
      }
    }
    else
    {
      sub_180145174((int)retaddr, 124, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v23);
    }
    if ( v64 > v20 )
    {
      v26 = v63;
      sub_180008184((__int64 *)&v57);
      v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v26 + 56LL))(v26, v20, &v57);
      v16 = v21;
      if ( v21 < 0 )
      {
        v22 = 132;
        goto LABEL_27;
      }
      v27 = sub_18005756C(v6, 0x7FFFFFFFuLL, &v58);
      if ( v27 >= 0 )
      {
        if ( v58 )
        {
          v31 = (__int64)v57;
          sub_1800B37D4((__int64)v67, v6);
          v21 = sub_1804F4A38(v67[0], v31, v32);
          v16 = v21;
          if ( v21 < 0 )
          {
            v22 = 136;
            goto LABEL_27;
          }
        }
      }
      else
      {
        sub_180145174((int)retaddr, 134, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v27);
      }
    }
    sub_180008184((__int64 *)&v57);
    v9 = (WCHAR *)v61;
LABEL_20:
    v28 = sub_18005756C(v9, 0x104uLL, &v58);
    if ( v28 >= 0 )
    {
      if ( v58 )
      {
        v15 = sub_1804F5B7C(a1, (__int64)v9, (WCHAR *)v62);
        v16 = v15;
        if ( v15 < 0 )
        {
          v17 = 143;
          goto LABEL_31;
        }
      }
    }
    else
    {
      sub_180145174((int)retaddr, 141, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v28);
    }
    v29 = v59;
    v30 = sub_18005756C(v59, 0x104uLL, &v58);
    if ( v30 < 0 )
    {
      sub_180145174((int)retaddr, 164, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v30);
LABEL_71:
      v16 = 0;
      goto LABEL_72;
    }
    if ( !v58 )
      goto LABEL_71;
    v33 = string;
    if ( WindowsIsStringEmpty(string) )
      goto LABEL_71;
    v61 = 0LL;
    v34 = (__int64 *)sub_1801F6384(v68, L"Windows.Data.Xml.Dom.XmlDocument");
    v35 = sub_18025AEDC(*v34, (__int64 *)&v61);
    v16 = v35;
    if ( v35 < 0 )
    {
      sub_1800E45D0((int)retaddr, 169, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v35);
LABEL_67:
      sub_180008184((__int64 *)&v61);
      goto LABEL_72;
    }
    v36 = (__int64)v61;
    v57 = 0LL;
    sub_180008184((__int64 *)&v57);
    sub_1800B37D4((__int64)v67, (const WCHAR *)L"LaunchDetails");
    v37 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v36 + 72LL))(v36, v67[0], &v57);
    v16 = v37;
    if ( v37 >= 0 )
    {
      v39 = (__int64)v57;
      sub_1800B37D4((__int64)v67, (const WCHAR *)L"creativeId");
      v37 = (*(__int64 (__fastcall **)(__int64, __int64, HSTRING))(*(_QWORD *)v39 + 64LL))(v39, v67[0], v33);
      v16 = v37;
      if ( v37 >= 0 )
      {
        v40 = (__int64)v57;
        sub_1800B37D4((__int64)v67, v29);
        v41 = v67[0];
        sub_1800B37D4((__int64)v68, (const WCHAR *)L"appActivateDetails");
        v37 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64))(*(_QWORD *)v40 + 64LL))(v40, v68[0], v41);
        v16 = v37;
        if ( v37 >= 0 )
        {
          v42 = &pszDefault;
          v43 = (__int64)v57;
          if ( v65 )
            v42 = v65;
          sub_1800B37D4((__int64)v68, v42);
          v44 = v68[0];
          sub_1800B37D4((__int64)v67, (const WCHAR *)L"eventTrackingUri");
          v37 = (*(__int64 (__fastcall **)(__int64, __int64, HSTRING))(*(_QWORD *)v43 + 64LL))(v43, v67[0], v44);
          v16 = v37;
          if ( v37 >= 0 )
          {
            v45 = (__int64)v57;
            v46 = L"1";
            if ( (*((_BYTE *)v66 + 44) & 1) != 0 )
              v46 = (const WCHAR *)L"0";
            sub_1800B37D4((__int64)v68, v46);
            v47 = v68[0];
            sub_1800B37D4((__int64)v67, (const WCHAR *)L"isBubble");
            v37 = (*(__int64 (__fastcall **)(__int64, __int64, HSTRING))(*(_QWORD *)v45 + 64LL))(v45, v67[0], v47);
            v16 = v37;
            if ( v37 >= 0 )
            {
              v59 = 0LL;
              sub_180008184((__int64 *)&v59);
              v48 = (**v57)(v57, &unk_1806AAF18, &v59);
              v16 = v48;
              if ( v48 >= 0 )
              {
                v62 = 0LL;
                v49 = (*(__int64 (__fastcall **)(WCHAR *, HSTRING *))(*(_QWORD *)v59 + 48LL))(v59, &v62);
                v16 = v49;
                if ( v49 >= 0 )
                {
                  string = 0LL;
                  sub_180008184((__int64 *)&string);
                  v50 = (**(__int64 (__fastcall ***)(__int64, void *, HSTRING *))a1)(a1, &unk_1806AAE78, &string);
                  v16 = v50;
                  if ( v50 >= 0 )
                  {
                    v51 = string;
                    v58 = 0LL;
                    sub_180008184((__int64 *)&v58);
                    v52 = sub_180400BB8(v68, L"toast");
                    v53 = (*(__int64 (__fastcall **)(HSTRING, HSTRING, _QWORD))(*(_QWORD *)v51 + 48LL))(v51, *v52, &v58);
                    v16 = v53;
                    if ( v53 >= 0 )
                    {
                      v55 = WindowsGetStringRawBuffer(v62, 0LL);
                      v53 = sub_1804F58F0(v58, L"launch", v55);
                      v16 = v53;
                      if ( v53 >= 0 )
                      {
                        sub_180008184((__int64 *)&v58);
                        sub_180008184((__int64 *)&string);
                        if ( v62 )
                          WindowsDeleteString(v62);
                        sub_180008184((__int64 *)&v59);
                        sub_180008184((__int64 *)&v57);
                        sub_180008184((__int64 *)&v61);
                        goto LABEL_71;
                      }
                      v54 = 194;
                    }
                    else
                    {
                      v54 = 193;
                    }
                    sub_1800E45D0(
                      (int)retaddr,
                      v54,
                      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                      v53);
                    sub_180008184((__int64 *)&v58);
                  }
                  else
                  {
                    sub_1800E45D0(
                      (int)retaddr,
                      191,
                      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                      v50);
                  }
                  sub_180008184((__int64 *)&string);
                }
                else
                {
                  sub_1800E45D0(
                    (int)retaddr,
                    187,
                    (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                    v49);
                }
                if ( v62 )
                  WindowsDeleteString(v62);
              }
              else
              {
                sub_1800E45D0((int)retaddr, 185, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v48);
              }
              sub_180008184((__int64 *)&v59);
              goto LABEL_66;
            }
            v38 = 181;
          }
          else
          {
            v38 = 179;
          }
        }
        else
        {
          v38 = 173;
        }
      }
      else
      {
        v38 = 172;
      }
    }
    else
    {
      v38 = 171;
    }
    sub_1800E45D0((int)retaddr, v38, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v37);
LABEL_66:
    sub_180008184((__int64 *)&v57);
    goto LABEL_67;
  }
  v22 = 122;
LABEL_27:
  sub_1800E45D0((int)retaddr, v22, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v21);
  sub_180008184((__int64 *)&v57);
LABEL_72:
  sub_180008184(&v63);
  return v16;
}
