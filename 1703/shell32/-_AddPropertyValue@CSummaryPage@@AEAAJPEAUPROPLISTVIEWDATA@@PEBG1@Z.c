/*
 * XREFs of ?_AddPropertyValue@CSummaryPage@@AEAAJPEAUPROPLISTVIEWDATA@@PEBG1@Z @ 0x1802D0778
 * Callers:
 *     ?_AddPropertyDescriptionToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@@@Z @ 0x1802D0548 (-_AddPropertyDescriptionToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

__int64 __fastcall CSummaryPage::_AddPropertyValue(
        CSummaryPage *this,
        struct PROPLISTVIEWDATA *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  HWND v8; // rcx
  int v9; // eax
  HWND v10; // rcx
  int v11; // eax
  int v12; // ebx
  HWND v13; // rcx
  __int64 result; // rax
  LPARAM lParam; // [rsp+20h] [rbp-39h] BYREF
  int v16; // [rsp+28h] [rbp-31h]
  const unsigned __int16 *v17; // [rsp+38h] [rbp-21h]
  struct PROPLISTVIEWDATA *v18; // [rsp+48h] [rbp-11h]
  int v19; // [rsp+54h] [rbp-5h]

  memset_0((char *)&lParam + 4, 0, 0x54uLL);
  v8 = (HWND)*((_QWORD *)this + 11);
  lParam = 0x7FFFFFFF00000105LL;
  v18 = a2;
  v9 = SendMessageW(v8, 0x1098u, 0LL, 0LL);
  v10 = (HWND)*((_QWORD *)this + 11);
  v17 = a3;
  v19 = v9 - 1;
  v11 = SendMessageW(v10, 0x104Du, 0LL, (LPARAM)&lParam);
  v12 = v11;
  if ( v11 != -1 )
  {
    v13 = (HWND)*((_QWORD *)this + 11);
    LODWORD(lParam) = 1;
    HIDWORD(lParam) = v11;
    v16 = 1;
    v17 = a4;
    SendMessageW(v13, 0x104Cu, 0LL, (LPARAM)&lParam);
  }
  result = 0LL;
  if ( v12 == -1 )
    return 2147500037LL;
  return result;
}
