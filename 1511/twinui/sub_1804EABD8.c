/*
 * XREFs of sub_1804EABD8 @ 0x1804EABD8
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

__int64 __fastcall sub_1804EABD8(__int64 a1, const WCHAR *a2, HSTRING *a3, HSTRING *a4, __int64 a5, char *a6)
{
  __int64 *v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  int v13; // edx
  __int64 v14; // rdi
  int v15; // eax
  __int64 v16; // rdi
  int v17; // eax
  int v18; // eax
  int v19; // edx
  __int64 v20; // rdi
  __int64 v21; // rdi
  __int64 v22; // rdi
  __int64 v23; // rdi
  int v24; // eax
  const WCHAR *StringRawBuffer; // rax
  bool v26; // zf
  char v27; // al
  __int64 v29; // [rsp+20h] [rbp-60h] BYREF
  __int64 v30; // [rsp+28h] [rbp-58h] BYREF
  __int64 v31; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string; // [rsp+38h] [rbp-48h] BYREF
  __int64 v33; // [rsp+40h] [rbp-40h] BYREF
  __int64 v34; // [rsp+48h] [rbp-38h] BYREF
  HSTRING v35[4]; // [rsp+50h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+38h]

  if ( a2 && *a2 && a3 && a4 && a5 )
  {
    v30 = 0LL;
    v9 = (__int64 *)sub_1801F6384(v35, L"Windows.Data.Xml.Dom.XmlDocument");
    v10 = sub_18025AEDC(*v9, &v30);
    v11 = v10;
    if ( v10 < 0 )
    {
      sub_1800E45D0(
        (int)retaddr,
        115,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        v10);
LABEL_41:
      sub_180008184(&v30);
      return v11;
    }
    v34 = 0LL;
    v12 = sub_18025AF10(&v30, &v34);
    v11 = v12;
    if ( v12 < 0 )
    {
      v13 = 117;
LABEL_12:
      sub_1800E45D0(
        (int)retaddr,
        v13,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        v12);
LABEL_40:
      sub_180008184(&v34);
      goto LABEL_41;
    }
    v14 = v34;
    sub_1800B37D4((__int64)v35, a2);
    v12 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v14 + 48LL))(v14, v35[0]);
    v11 = v12;
    if ( v12 < 0 )
    {
      v13 = 118;
      goto LABEL_12;
    }
    v33 = 0LL;
    v15 = sub_1804E99EC(&v30, &v33);
    v11 = v15;
    if ( v15 < 0 )
    {
      sub_1800E45D0(
        (int)retaddr,
        122,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        v15);
LABEL_39:
      sub_180008184(&v33);
      goto LABEL_40;
    }
    v16 = v33;
    v31 = 0LL;
    sub_180008184(&v31);
    sub_1800B37D4((__int64)v35, (const WCHAR *)L"LaunchDetails");
    v17 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v16 + 48LL))(v16, v35[0], &v31);
    v11 = v17;
    if ( v17 < 0 )
    {
      sub_1800E45D0(
        (int)retaddr,
        124,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        v17);
LABEL_38:
      sub_180008184(&v31);
      goto LABEL_39;
    }
    v29 = 0LL;
    v18 = sub_180400C50(&v31, &v29);
    v11 = v18;
    if ( v18 >= 0 )
    {
      v20 = v29;
      sub_1800B37D4((__int64)v35, (const WCHAR *)L"creativeId");
      v18 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v20 + 56LL))(v20, v35[0], a3);
      v11 = v18;
      if ( v18 >= 0 )
      {
        if ( !WindowsIsStringEmpty(*a3) )
        {
          v21 = v29;
          sub_1800B37D4((__int64)v35, (const WCHAR *)L"appActivateDetails");
          v18 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v21 + 56LL))(v21, v35[0], a4);
          v11 = v18;
          if ( v18 < 0 )
          {
            v19 = 135;
            goto LABEL_28;
          }
          if ( !WindowsIsStringEmpty(*a4) )
          {
            v22 = v29;
            sub_1800B37D4((__int64)v35, (const WCHAR *)L"eventTrackingUri");
            v18 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64))(*(_QWORD *)v22 + 56LL))(v22, v35[0], a5);
            v11 = v18;
            if ( v18 >= 0 )
            {
              v23 = v29;
              string = 0LL;
              sub_1800B37D4((__int64)v35, (const WCHAR *)L"isBubble");
              v24 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v23 + 56LL))(
                      v23,
                      v35[0],
                      &string);
              v11 = v24;
              if ( v24 >= 0 )
              {
                if ( WindowsIsStringEmpty(string)
                  || (StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL),
                      v26 = StrCmpW(StringRawBuffer, L"1") == 0,
                      v27 = 1,
                      !v26) )
                {
                  v27 = 0;
                }
                *a6 = v27;
                v11 = 0;
              }
              else
              {
                sub_1800E45D0(
                  (int)retaddr,
                  143,
                  (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
                  v24);
              }
              if ( string )
                WindowsDeleteString(string);
              goto LABEL_37;
            }
            v19 = 139;
            goto LABEL_28;
          }
        }
        v11 = -2147024809;
LABEL_37:
        sub_180008184(&v29);
        goto LABEL_38;
      }
      v19 = 129;
    }
    else
    {
      v19 = 126;
    }
LABEL_28:
    sub_1800E45D0(
      (int)retaddr,
      v19,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
      v18);
    goto LABEL_37;
  }
  return 2147942487LL;
}
