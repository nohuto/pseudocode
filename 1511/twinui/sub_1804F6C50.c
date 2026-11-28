/*
 * XREFs of sub_1804F6C50 @ 0x1804F6C50
 * Callers:
 *     sub_1804F4BA8 @ 0x1804F4BA8 (sub_1804F4BA8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180400BB8 @ 0x180400BB8 (sub_180400BB8.c)
 *     sub_1804F58F0 @ 0x1804F58F0 (sub_1804F58F0.c)
 */

__int64 __fastcall sub_1804F6C50(
        __int64 (__fastcall ***a1)(_QWORD, void *, __int64 *),
        __int64 a2,
        int a3,
        __int64 a4,
        int *a5,
        int *a6)
{
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rsi
  HSTRING *v12; // rax
  int v13; // eax
  int v14; // edx
  int v16; // [rsp+20h] [rbp-E0h]
  int v17; // [rsp+30h] [rbp-D0h]
  int v18; // [rsp+38h] [rbp-C8h]
  int v19; // [rsp+40h] [rbp-C0h]
  int v20; // [rsp+48h] [rbp-B8h]
  int v21; // [rsp+50h] [rbp-B0h]
  int v22; // [rsp+58h] [rbp-A8h]
  int v23; // [rsp+60h] [rbp-A0h]
  int v24; // [rsp+68h] [rbp-98h]
  __int64 (__fastcall ***v25)(_QWORD, void *, __int64 *); // [rsp+70h] [rbp-90h] BYREF
  __int64 v26; // [rsp+78h] [rbp-88h] BYREF
  __int64 v27; // [rsp+80h] [rbp-80h]
  HSTRING string; // [rsp+88h] [rbp-78h] BYREF
  wchar_t Buffer[264]; // [rsp+B0h] [rbp-50h] BYREF
  _UNKNOWN *retaddr; // [rsp+318h] [rbp+218h]

  v26 = 0LL;
  v27 = a4;
  sub_180008184(&v26);
  v9 = (**a1)(a1, &unk_1806AAE78, &v26);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v25 = 0LL;
    v11 = v26;
    sub_180008184((__int64 *)&v25);
    v12 = sub_180400BB8(&string, L"toast");
    v13 = (*(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v11 + 48LL))(v11, *v12, &v25);
    v10 = v13;
    if ( v13 >= 0 )
    {
      memset(Buffer, 0, 0x208uLL);
      v24 = a6[3];
      v23 = a6[2];
      v22 = a6[1];
      v21 = *a6;
      v20 = a5[3];
      v19 = a5[2];
      v18 = a5[1];
      v17 = *a5;
      v16 = a3;
      v13 = sub_18005C208(
              Buffer,
              260LL,
              L"<softLanding campaignId=\"%s\" template=\"%d\" hwnd=\"0x%p\" rect=\"%d,%d,%d,%d\" weight=\"%d,%d,%d,%d\"/>",
              a2,
              v16,
              v27,
              v17,
              v18,
              v19,
              v20,
              v21,
              v22,
              v23,
              v24);
      v10 = v13;
      if ( v13 >= 0 )
      {
        v13 = sub_1804F58F0(v25, (const WCHAR *)L"hint-softlanding", (const WCHAR *)Buffer);
        v10 = v13;
        if ( v13 >= 0 )
        {
          v10 = 0;
          goto LABEL_11;
        }
        v14 = 230;
      }
      else
      {
        v14 = 228;
      }
    }
    else
    {
      v14 = 221;
    }
    sub_1800E45D0((int)retaddr, v14, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v13);
LABEL_11:
    sub_180008184((__int64 *)&v25);
    goto LABEL_12;
  }
  sub_1800E45D0((int)retaddr, 219, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v9);
LABEL_12:
  sub_180008184(&v26);
  return v10;
}
