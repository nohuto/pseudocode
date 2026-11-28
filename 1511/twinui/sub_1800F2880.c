/*
 * XREFs of sub_1800F2880 @ 0x1800F2880
 * Callers:
 *     <none>
 * Callees:
 *     sub_180041430 @ 0x180041430 (sub_180041430.c)
 *     sub_18004ADF8 @ 0x18004ADF8 (sub_18004ADF8.c)
 *     sub_1800F3C90 @ 0x1800F3C90 (sub_1800F3C90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

int __fastcall sub_1800F2880(__int64 a1, char a2, HWND a3)
{
  char v3; // si
  char v4; // r12
  char v6; // r15
  char v8; // r13
  HWND LastActivePopup; // rax
  int result; // eax
  __int64 (__fastcall *v11)(__int64, __int64, HWND *); // rbp
  HWND hwnd; // [rsp+38h] [rbp-250h] BYREF
  WCHAR ClassName[256]; // [rsp+40h] [rbp-248h] BYREF

  v3 = *(_BYTE *)(a1 + 77);
  v4 = *(_BYTE *)(a1 + 76);
  v6 = *(_BYTE *)(a1 + 79);
  v8 = *(_BYTE *)(a1 + 78);
  *(_BYTE *)(a1 + 76) = (unsigned __int8)(a2 & 8) >> 3;
  hwnd = a3;
  if ( (unsigned __int8)(a2 & 8) >> 3 )
  {
    v11 = *(__int64 (__fastcall **)(__int64, __int64, HWND *))(**(_QWORD **)(a1 + 384) + 64LL);
    if ( (char *)v11 == (char *)sub_180041430 )
      sub_180041430(*(_QWORD *)(a1 + 384), (__int64)a3, &hwnd);
    else
      v11(*(_QWORD *)(a1 + 384), (__int64)a3, &hwnd);
    *(_BYTE *)(a1 + 79) = sub_18004ADF8(hwnd);
  }
  else
  {
    *(_BYTE *)(a1 + 79) = 0;
  }
  *(_BYTE *)(a1 + 77) = (unsigned __int8)(a2 & 0x10) >> 4;
  LastActivePopup = GetLastActivePopup(a3);
  result = GetClassNameW(LastActivePopup, ClassName, 256);
  if ( result > 0 )
  {
    result = CompareStringOrdinal(ClassName, -1, L"FSIAWebControlHostClass", -1, 1);
    *(_BYTE *)(a1 + 78) = result == 2;
  }
  if ( *(_BYTE *)(a1 + 77) != v3 || *(_BYTE *)(a1 + 78) != v8 || *(_BYTE *)(a1 + 76) != v4 || *(_BYTE *)(a1 + 79) != v6 )
    return sub_1800F3C90(a1 - 96, 1LL);
  return result;
}
