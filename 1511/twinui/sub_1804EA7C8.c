/*
 * XREFs of sub_1804EA7C8 @ 0x1804EA7C8
 * Callers:
 *     sub_1804EA220 @ 0x1804EA220 (sub_1804EA220.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F6384 @ 0x1801F6384 (sub_1801F6384.c)
 *     sub_18025AEDC @ 0x18025AEDC (sub_18025AEDC.c)
 *     sub_18025AF10 @ 0x18025AF10 (sub_18025AF10.c)
 *     sub_180400C50 @ 0x180400C50 (sub_180400C50.c)
 *     sub_1804E99EC @ 0x1804E99EC (sub_1804E99EC.c)
 */

__int64 __fastcall sub_1804EA7C8(__int64 a1, HSTRING a2, HSTRING *a3, _DWORD *a4, __int64 a5, HSTRING *a6)
{
  __int64 *v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  int v13; // edx
  int v14; // eax
  __int64 v15; // rdi
  int v16; // eax
  int v17; // eax
  int v18; // edx
  __int64 v19; // rdi
  __int64 v20; // rdi
  int v21; // eax
  int v22; // edx
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v24; // rax
  const WCHAR *v25; // rax
  __int64 v26; // rdi
  __int64 v27; // rdi
  HSTRING string; // [rsp+20h] [rbp-60h] BYREF
  __int64 v30; // [rsp+28h] [rbp-58h] BYREF
  __int64 v31; // [rsp+30h] [rbp-50h] BYREF
  __int64 v32; // [rsp+38h] [rbp-48h] BYREF
  __int64 v33; // [rsp+40h] [rbp-40h] BYREF
  __int64 v34; // [rsp+48h] [rbp-38h] BYREF
  HSTRING v35[4]; // [rsp+50h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+38h]

  if ( !WindowsIsStringEmpty(a2) && a3 && a5 && a6 )
  {
    v31 = 0LL;
    v9 = (__int64 *)sub_1801F6384(v35, L"Windows.Data.Xml.Dom.XmlDocument");
    v10 = sub_18025AEDC(*v9, &v31);
    v11 = v10;
    if ( v10 < 0 )
    {
      sub_1800E45D0(
        (int)retaddr,
        170,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        v10);
LABEL_45:
      sub_180008184(&v31);
      return v11;
    }
    v34 = 0LL;
    v12 = sub_18025AF10(&v31, &v34);
    v11 = v12;
    if ( v12 < 0 )
    {
      v13 = 172;
LABEL_11:
      sub_1800E45D0(
        (int)retaddr,
        v13,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        v12);
LABEL_44:
      sub_180008184(&v34);
      goto LABEL_45;
    }
    v12 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v34 + 48LL))(v34, a2);
    v11 = v12;
    if ( v12 < 0 )
    {
      v13 = 173;
      goto LABEL_11;
    }
    v33 = 0LL;
    v14 = sub_1804E99EC(&v31, &v33);
    v11 = v14;
    if ( v14 < 0 )
    {
      sub_1800E45D0(
        (int)retaddr,
        177,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        v14);
LABEL_43:
      sub_180008184(&v33);
      goto LABEL_44;
    }
    v15 = v33;
    v32 = 0LL;
    sub_180008184(&v32);
    sub_1800B37D4((__int64)v35, (const WCHAR *)L"AppActivateDetails");
    v16 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v15 + 48LL))(v15, v35[0], &v32);
    v11 = v16;
    if ( v16 < 0 )
    {
      sub_1800E45D0(
        (int)retaddr,
        179,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        v16);
LABEL_42:
      sub_180008184(&v32);
      goto LABEL_43;
    }
    v30 = 0LL;
    v17 = sub_180400C50(&v32, &v30);
    v11 = v17;
    if ( v17 < 0 )
    {
      v18 = 181;
      goto LABEL_39;
    }
    v19 = v30;
    *a4 = 0;
    sub_1800B37D4((__int64)v35, (const WCHAR *)L"appId");
    if ( (*(int (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v19 + 56LL))(v19, v35[0], a3) < 0
      || WindowsIsStringEmpty(*a3) )
    {
      *a4 = 1;
    }
    else
    {
      v20 = v30;
      string = 0LL;
      sub_1800B37D4((__int64)v35, (const WCHAR *)L"appActivateType");
      v21 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v20 + 56LL))(v20, v35[0], &string);
      v11 = v21;
      if ( v21 < 0 )
      {
        v22 = 194;
LABEL_31:
        sub_1800E45D0(
          (int)retaddr,
          v22,
          (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
          v21);
        goto LABEL_34;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( StrCmpIW(StringRawBuffer, L"launch") )
      {
        v24 = WindowsGetStringRawBuffer(string, 0LL);
        if ( StrCmpIW(v24, L"protocol") )
        {
          v25 = WindowsGetStringRawBuffer(string, 0LL);
          if ( !StrCmpIW(v25, L"file") )
          {
            v26 = v30;
            *a4 = 4;
            sub_1800B37D4((__int64)v35, (const WCHAR *)L"activateVerb");
            v21 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v26 + 56LL))(v26, v35[0], a6);
            v11 = v21;
            if ( v21 < 0 )
            {
              v22 = 206;
              goto LABEL_31;
            }
            if ( WindowsIsStringEmpty(*a6) )
            {
              v11 = -2147024809;
LABEL_34:
              if ( string )
                WindowsDeleteString(string);
              goto LABEL_41;
            }
          }
        }
        else
        {
          *a4 = 3;
        }
      }
      else
      {
        *a4 = 2;
      }
      if ( string )
        WindowsDeleteString(string);
    }
    v27 = v30;
    sub_1800B37D4((__int64)v35, (const WCHAR *)L"activateArgs");
    v17 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64))(*(_QWORD *)v27 + 56LL))(v27, v35[0], a5);
    v11 = v17;
    if ( v17 >= 0 )
    {
      v11 = 0;
      goto LABEL_41;
    }
    v18 = 212;
LABEL_39:
    sub_1800E45D0(
      (int)retaddr,
      v18,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
      v17);
LABEL_41:
    sub_180008184(&v30);
    goto LABEL_42;
  }
  return 2147942487LL;
}
