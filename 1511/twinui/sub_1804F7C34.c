/*
 * XREFs of sub_1804F7C34 @ 0x1804F7C34
 * Callers:
 *     sub_1804F3F44 @ 0x1804F3F44 (sub_1804F3F44.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804F2C34 @ 0x1804F2C34 (sub_1804F2C34.c)
 *     sub_1804F2DE0 @ 0x1804F2DE0 (sub_1804F2DE0.c)
 *     sub_1804F2F14 @ 0x1804F2F14 (sub_1804F2F14.c)
 *     sub_1804F3568 @ 0x1804F3568 (sub_1804F3568.c)
 *     sub_1804F36D4 @ 0x1804F36D4 (sub_1804F36D4.c)
 *     sub_1804F4538 @ 0x1804F4538 (sub_1804F4538.c)
 *     sub_1804F534C @ 0x1804F534C (sub_1804F534C.c)
 *     sub_1804F587C @ 0x1804F587C (sub_1804F587C.c)
 *     sub_1804F81E0 @ 0x1804F81E0 (sub_1804F81E0.c)
 *     sub_180571D9C @ 0x180571D9C (sub_180571D9C.c)
 */

__int64 __fastcall sub_1804F7C34(__int64 a1)
{
  PCWSTR StringRawBuffer; // rax
  unsigned int v3; // ebx
  int v4; // edx
  int v5; // r9d
  const WCHAR *v7; // r8
  int v8; // eax
  int v9; // edi
  HRESULT v10; // eax
  WCHAR *v11; // rax
  __int64 v12; // rbx
  int v13; // eax
  int v14; // edx
  __int64 v15; // rax
  bool v16; // zf
  __int64 v17; // rcx
  int v18; // eax
  PCWSTR v19; // rax
  int v20; // eax
  __int64 v21; // rdx
  int v22; // eax
  LPVOID ppv; // [rsp+30h] [rbp-50h] BYREF
  PCWSTR v24; // [rsp+38h] [rbp-48h] BYREF
  __int64 v25; // [rsp+40h] [rbp-40h] BYREF
  int v26[2]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v27; // [rsp+50h] [rbp-30h] BYREF
  RECT v28; // [rsp+58h] [rbp-28h] BYREF
  tagRECT rcDst; // [rsp+68h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+8h]

  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 48), 0LL);
  if ( (int)sub_180571D9C(
              -2147483647LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
              StringRawBuffer,
              &v27) >= 0 )
  {
    v24 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 48), 0LL);
    sub_1804F3568(&v24, &v27);
    v3 = -2147024713;
    v4 = 823;
    v5 = -2147024713;
LABEL_3:
    sub_1800E45D0((int)retaddr, v4, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v5);
    return v3;
  }
  v7 = 0LL;
  *(_QWORD *)&v28.left = 0LL;
  *(_QWORD *)&v28.right = 0LL;
  *(_QWORD *)&rcDst.left = 0LL;
  *(_QWORD *)&rcDst.right = 0LL;
  v24 = 0LL;
  if ( *(_QWORD *)(a1 + 56) )
  {
    v25 = 0LL;
    v8 = sub_1804F36D4(&v25);
    v9 = v8;
    if ( v8 < 0 )
    {
      sub_1800E45D0((int)retaddr, 833, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v8);
LABEL_21:
      sub_180008184(&v25);
      return (unsigned int)v9;
    }
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v10 = CoCreateInstance(&stru_1806D8328, 0LL, 1u, &stru_1806D3D40, &ppv);
    v9 = v10;
    if ( v10 < 0 )
    {
      sub_1800E45D0((int)retaddr, 836, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v10);
LABEL_20:
      sub_180008184((__int64 *)&ppv);
      goto LABEL_21;
    }
    *(_QWORD *)v26 = 0LL;
    sub_180008184((__int64 *)v26);
    v11 = (WCHAR *)WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 56), 0LL);
    v9 = sub_1804F534C((__int64)ppv, v11, (__int64 *)v26, (HWND *)&v24);
    if ( v9 < 0 )
    {
LABEL_19:
      sub_180008184((__int64 *)v26);
      goto LABEL_20;
    }
    v12 = *(_QWORD *)v26;
    v13 = (*(__int64 (__fastcall **)(_QWORD, RECT *))(**(_QWORD **)v26 + 344LL))(*(_QWORD *)v26, &v28);
    v9 = v13;
    if ( v13 < 0 )
    {
      v14 = 842;
LABEL_18:
      sub_1800E45D0((int)retaddr, v14, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v13);
      goto LABEL_19;
    }
    sub_1804F587C((RTL_SRWLOCK *)a1, &v28);
    v13 = sub_1804F81E0(a1, v24, ppv, v12);
    v9 = v13;
    if ( v13 < 0 )
    {
      v14 = 845;
      goto LABEL_18;
    }
    v15 = a1 + 120;
    if ( !*(_QWORD *)(a1 + 56) )
      v15 = a1 + 64;
    v13 = sub_1804F4538((__int64)ppv, v12, *(_QWORD *)(a1 + 248), *(_DWORD *)(v15 + 44), &rcDst);
    v9 = v13;
    if ( v13 < 0 )
    {
      v14 = 848;
      goto LABEL_18;
    }
    sub_180008184((__int64 *)v26);
    sub_180008184((__int64 *)&ppv);
    sub_180008184(&v25);
    v7 = v24;
  }
  v16 = *(_QWORD *)(a1 + 56) == 0LL;
  v17 = a1 + 120;
  v25 = a1;
  if ( v16 )
    v17 = a1 + 64;
  v18 = sub_1804F2F14(v17, *(_QWORD *)(a1 + 48), (__int64)v7, (__int64)&v28, (__int64)&rcDst, &v25);
  v3 = v18;
  if ( v18 < 0 )
  {
    v5 = v18;
    v4 = 855;
    goto LABEL_3;
  }
  v19 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 48), 0LL);
  v20 = sub_1804F2DE0((__int64)v19);
  if ( v20 < 0 )
    sub_180145174((int)retaddr, 857, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v20);
  v21 = a1 + 120;
  if ( !*(_QWORD *)(a1 + 56) )
    v21 = a1 + 64;
  v22 = sub_1804F2C34(0, *(HSTRING *)(v21 + 48));
  if ( v22 < 0 )
    sub_180145174((int)retaddr, 858, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v22);
  return 0LL;
}
