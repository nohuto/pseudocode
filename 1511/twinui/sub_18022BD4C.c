/*
 * XREFs of sub_18022BD4C @ 0x18022BD4C
 * Callers:
 *     sub_180046BC0 @ 0x180046BC0 (sub_180046BC0.c)
 *     sub_1800EE320 @ 0x1800EE320 (sub_1800EE320.c)
 *     sub_1800F0270 @ 0x1800F0270 (sub_1800F0270.c)
 *     sub_1800F0978 @ 0x1800F0978 (sub_1800F0978.c)
 *     sub_18022B9CC @ 0x18022B9CC (sub_18022B9CC.c)
 *     sub_18022BC74 @ 0x18022BC74 (sub_18022BC74.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800EDA28 @ 0x1800EDA28 (sub_1800EDA28.c)
 *     sub_1800F0914 @ 0x1800F0914 (sub_1800F0914.c)
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E0954 @ 0x1801E0954 (sub_1801E0954.c)
 *     sub_18022A10C @ 0x18022A10C (sub_18022A10C.c)
 *     sub_18022AE28 @ 0x18022AE28 (sub_18022AE28.c)
 *     sub_18022B694 @ 0x18022B694 (sub_18022B694.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18022BD4C(__int64 a1, int a2, __int64 a3, char a4, _BYTE *a5)
{
  unsigned __int64 v7; // rsi
  char v9; // di
  int v10; // ebx
  const wchar_t *v11; // rdx
  __int64 *v12; // rax
  __int64 v13; // rcx
  WCHAR v15; // [rsp+20h] [rbp-88h]
  int v16; // [rsp+30h] [rbp-78h] BYREF
  __int64 v17[2]; // [rsp+38h] [rbp-70h] BYREF
  HSTRING string; // [rsp+48h] [rbp-60h] BYREF

  v17[1] = -2LL;
  v7 = a2;
  v17[0] = 0LL;
  v9 = 0;
  v10 = 0;
  if ( !sub_1800EDA28(a1, 1) )
    goto LABEL_13;
  if ( (unsigned int)(v7 - 4) <= 8 )
    goto LABEL_12;
  if ( !*(_BYTE *)(a1 + 377) )
  {
    if ( !*a5 )
      goto LABEL_13;
    if ( (_DWORD)v7 == 1 )
      goto LABEL_8;
    if ( (_DWORD)v7 != 3 )
      goto LABEL_13;
  }
  if ( (unsigned int)(v7 - 1) > 2 )
    goto LABEL_13;
LABEL_8:
  if ( (!*(_DWORD *)(a1 + 380) || *(_BYTE *)(a1 + 378)) && (!*(_DWORD *)(a1 + 384) || *(_BYTE *)(a1 + 379)) )
LABEL_12:
    v9 = 1;
LABEL_13:
  if ( v7 >= 0xD )
    v11 = L"UNKNOWN";
  else
    v11 = off_1806ABA80[v7];
  LOBYTE(v15) = v9;
  sub_18022AE28(v7, (const WCHAR *)v11, a3, a4, v15);
  if ( v9 )
  {
    v12 = (__int64 *)sub_1801E0954(&string, L"Windows.Media.Capture.Internal.AppCaptureShell");
    v10 = sub_18022A10C(*v12, v17);
    if ( v10 >= 0 )
    {
      *a5 = 1;
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v17[0] + 64LL))(
              v17[0],
              a3,
              (unsigned int)v7);
      if ( v10 >= 0 && (unsigned int)(v7 - 4) <= 1 )
        sub_1800F0914(a1);
    }
  }
  else if ( sub_1800EDA28(a1, 1) )
  {
    v16 = 1;
    sub_180113F18(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", (const WCHAR *)L"ShowStartupPanel", &v16);
    if ( v16 )
    {
      if ( a3 && a4 && (_DWORD)v7 == 2 )
      {
        *a5 = 1;
        v10 = sub_18022B694(v13, a3);
      }
    }
  }
  sub_180008184(v17);
  return (unsigned int)v10;
}
