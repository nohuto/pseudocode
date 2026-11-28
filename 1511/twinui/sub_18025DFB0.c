/*
 * XREFs of sub_18025DFB0 @ 0x18025DFB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18025D698 @ 0x18025D698 (sub_18025D698.c)
 *     sub_18025D878 @ 0x18025D878 (sub_18025D878.c)
 *     sub_18025E288 @ 0x18025E288 (sub_18025E288.c)
 */

__int64 __fastcall sub_18025DFB0(
        __int64 a1,
        HWND a2,
        __int64 a3,
        __int128 *a4,
        int a5,
        __int64 a6,
        int a7,
        char a8,
        _QWORD *a9)
{
  int v12; // edx
  unsigned int v13; // ebx
  int v14; // r9d
  int v15; // eax
  HRESULT v16; // eax
  LPVOID v17; // rdi
  int v18; // eax
  __int64 v19; // rdi
  int v20; // eax
  int v21; // edx
  __int64 v22; // rax
  __int64 *v24; // [rsp+50h] [rbp-79h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-71h] BYREF
  __int64 v26; // [rsp+60h] [rbp-69h] BYREF
  volatile signed __int64 *v27; // [rsp+68h] [rbp-61h] BYREF
  __int64 v28; // [rsp+70h] [rbp-59h] BYREF
  __int128 v29; // [rsp+80h] [rbp-49h] BYREF
  GUID pguid; // [rsp+90h] [rbp-39h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp-29h] BYREF
  __int64 v32; // [rsp+B8h] [rbp-11h]
  _UNKNOWN *retaddr; // [rsp+108h] [rbp+3Fh]

  if ( a3 )
  {
    if ( a2 && !IsWindow(a2) )
    {
      v12 = 103;
      goto LABEL_3;
    }
    v15 = sub_18025E288(a2, &v28);
    v13 = v15;
    if ( v15 < 0 )
    {
      v14 = v15;
      v12 = 107;
      goto LABEL_4;
    }
    v24 = 0LL;
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v16 = CoCreateInstance(&stru_1805EF440, 0LL, 0x404u, &stru_1805EF450, &ppv);
    v13 = v16;
    if ( v16 < 0 )
    {
      sub_1800E45D0(
        (int)retaddr,
        116,
        (int)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
        v16);
LABEL_28:
      sub_180008184((__int64 *)&ppv);
      sub_180008184((__int64 *)&v24);
      return v13;
    }
    v17 = ppv;
    v26 = 0LL;
    sub_180008184(&v26);
    v18 = (*(__int64 (__fastcall **)(LPVOID, const IID *, const IID *, __int64 *))(*(_QWORD *)v17 + 24LL))(
            v17,
            &stru_1805EF200,
            &stru_1805EF200,
            &v26);
    v13 = v18;
    if ( v18 < 0 )
    {
      sub_1800E45D0(
        (int)retaddr,
        119,
        (int)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
        v18);
LABEL_27:
      sub_180008184(&v26);
      goto LABEL_28;
    }
    v19 = v26;
    v27 = 0LL;
    sub_18010C694(&v27);
    v32 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Windows.Internal.ShellExperience.QuickConnect", 0x2Eu, 0x2Du);
    v20 = (*(__int64 (__fastcall **)(__int64, __int64, volatile signed __int64 **))(*(_QWORD *)v19 + 48LL))(
            v19,
            v32,
            &v27);
    v13 = v20;
    if ( v20 >= 0 )
    {
      v20 = sub_18025D698(&v27, (__int64 *)&v24);
      v13 = v20;
      if ( v20 >= 0 )
      {
        combase_140(v24, 0LL);
        v20 = CoCreateGuid(&pguid);
        v13 = v20;
        if ( v20 >= 0 )
        {
          if ( a8 && (v20 = sub_18025D878(a9, (__int128 *)&pguid), v13 = v20, v20 < 0) )
          {
            v21 = 136;
          }
          else
          {
            v29 = *a4;
            v22 = *v24;
            *(GUID *)&hstringHeader.Reserved.Reserved1 = pguid;
            v20 = (*(__int64 (__fastcall **)(__int64 *, HSTRING_HEADER *, __int64, __int64, __int128 *, int, __int64, int, char))(v22 + 48))(
                    v24,
                    &hstringHeader,
                    v28,
                    a3,
                    &v29,
                    a5,
                    a6,
                    a7,
                    a8);
            v13 = v20;
            if ( v20 >= 0 )
            {
LABEL_26:
              sub_18010C694(&v27);
              goto LABEL_27;
            }
            v21 = 147;
          }
        }
        else
        {
          v21 = 132;
        }
      }
      else
      {
        v21 = 127;
      }
    }
    else
    {
      v21 = 125;
    }
    sub_1800E45D0(
      (int)retaddr,
      v21,
      (int)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      v20);
    goto LABEL_26;
  }
  v12 = 97;
LABEL_3:
  v13 = -2147024809;
  v14 = -2147024809;
LABEL_4:
  sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp", v14);
  return v13;
}
