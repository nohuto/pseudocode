/*
 * XREFs of sub_1804F4BA8 @ 0x1804F4BA8
 * Callers:
 *     sub_1804F2F14 @ 0x1804F2F14 (sub_1804F2F14.c)
 *     sub_1804F30FC @ 0x1804F30FC (sub_1804F30FC.c)
 *     sub_1804F32CC @ 0x1804F32CC (sub_1804F32CC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F63D0 @ 0x1801F63D0 (sub_1801F63D0.c)
 *     sub_180400D48 @ 0x180400D48 (sub_180400D48.c)
 *     sub_1804F3818 @ 0x1804F3818 (sub_1804F3818.c)
 *     sub_1804F59E4 @ 0x1804F59E4 (sub_1804F59E4.c)
 *     sub_1804F6C50 @ 0x1804F6C50 (sub_1804F6C50.c)
 *     sub_1804F6E40 @ 0x1804F6E40 (sub_1804F6E40.c)
 */

__int64 __fastcall sub_1804F4BA8(
        __int64 a1,
        HSTRING a2,
        __int64 a3,
        __int64 a4,
        const WCHAR *a5,
        const WCHAR *a6,
        __int64 *a7)
{
  HSTRING v8; // rcx
  char v11; // si
  bool v12; // bl
  HSTRING v13; // rcx
  unsigned int v14; // edi
  int v15; // eax
  unsigned int v16; // ebx
  int v17; // edx
  int v18; // edi
  const WCHAR *v19; // r12
  int v20; // ebx
  unsigned int v21; // eax
  int v22; // eax
  __int64 v23; // rdi
  int v24; // eax
  __int64 v25; // rdx
  int v26; // edx
  __int64 v27; // rax
  __int64 v29; // [rsp+30h] [rbp-61h] BYREF
  __int64 v30; // [rsp+38h] [rbp-59h] BYREF
  __int64 v31; // [rsp+40h] [rbp-51h] BYREF
  PCWSTR StringRawBuffer; // [rsp+48h] [rbp-49h] BYREF
  __int64 v33; // [rsp+50h] [rbp-41h]
  __int64 *v34; // [rsp+58h] [rbp-39h]
  HSTRING string; // [rsp+60h] [rbp-31h] BYREF
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+47h]

  v8 = *(HSTRING *)(a1 + 8);
  StringRawBuffer = a6;
  v11 = 1;
  v34 = a7;
  v33 = a4;
  v12 = v8 && WindowsGetStringLen(v8);
  v13 = *(HSTRING *)(a1 + 16);
  if ( v13 && WindowsGetStringLen(v13) )
    v14 = v12;
  else
    v14 = v12 + 4;
  v29 = 0LL;
  sub_180008184(&v29);
  v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a3 + 64LL))(a3, v14, &v29);
  v16 = v15;
  if ( v15 >= 0 )
  {
    v15 = sub_1804F6E40(v29, a1, a2);
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 712;
      goto LABEL_18;
    }
    v18 = v33;
    if ( v33 && a5 && (v19 = StringRawBuffer) != 0LL )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
      sub_1804F3818(&StringRawBuffer, a5, a5 + 2, a5 + 4, a5 + 6);
      v20 = v29;
      v21 = (unsigned int)WindowsGetStringRawBuffer(a2, 0LL);
      v15 = sub_1804F6C50(v20, v21, *(_DWORD *)(a1 + 40), v18, (__int64)a5, (__int64)v19);
      v16 = v15;
      if ( v15 < 0 )
      {
        v17 = 721;
        goto LABEL_18;
      }
    }
    else
    {
      v11 = 0;
    }
    v31 = 0LL;
    sub_1801F63D0(&string, L"Windows.UI.Notifications.ToastNotification");
    v22 = sub_180400D48((__int64)string, &v31);
    v16 = v22;
    if ( v22 < 0 )
    {
      sub_1800E45D0((int)retaddr, 726, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v22);
LABEL_29:
      sub_180008184(&v31);
      goto LABEL_30;
    }
    v30 = 0LL;
    v23 = v31;
    sub_180008184(&v30);
    v24 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v23 + 48LL))(v23, v29, &v30);
    v16 = v24;
    if ( v24 >= 0 )
    {
      LOBYTE(v25) = v11;
      v24 = sub_1804F59E4(v30, v25, a2);
      v16 = v24;
      if ( v24 >= 0 )
      {
        v27 = v30;
        v30 = 0LL;
        v16 = 0;
        *v34 = v27;
        goto LABEL_28;
      }
      v26 = 731;
    }
    else
    {
      v26 = 729;
    }
    sub_1800E45D0((int)retaddr, v26, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v24);
LABEL_28:
    sub_180008184(&v30);
    goto LABEL_29;
  }
  v17 = 711;
LABEL_18:
  sub_1800E45D0((int)retaddr, v17, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v15);
LABEL_30:
  sub_180008184(&v29);
  return v16;
}
