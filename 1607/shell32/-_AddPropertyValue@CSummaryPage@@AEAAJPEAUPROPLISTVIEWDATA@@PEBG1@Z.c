/*
 * XREFs of ?_AddPropertyValue@CSummaryPage@@AEAAJPEAUPROPLISTVIEWDATA@@PEBG1@Z @ 0x180364EF8
 * Callers:
 *     ?_AddPropertyDescriptionToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@@@Z @ 0x180364CC0 (-_AddPropertyDescriptionToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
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
  HWND v12; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-39h] BYREF
  int v15; // [rsp+28h] [rbp-31h]
  const unsigned __int16 *v16; // [rsp+38h] [rbp-21h]
  struct PROPLISTVIEWDATA *v17; // [rsp+48h] [rbp-11h]
  int v18; // [rsp+54h] [rbp-5h]

  memset_0((char *)&lParam + 4, 0, 0x54uLL);
  v8 = (HWND)*((_QWORD *)this + 11);
  lParam = 0x7FFFFFFF00000105LL;
  v17 = a2;
  v9 = SendMessageW(v8, 0x1098u, 0LL, 0LL);
  v10 = (HWND)*((_QWORD *)this + 11);
  v16 = a3;
  v18 = v9 - 1;
  v11 = SendMessageW(v10, 0x104Du, 0LL, (LPARAM)&lParam);
  if ( v11 == -1 )
    return 2147500037LL;
  v12 = (HWND)*((_QWORD *)this + 11);
  LODWORD(lParam) = 1;
  HIDWORD(lParam) = v11;
  v15 = 1;
  v16 = a4;
  SendMessageW(v12, 0x104Cu, 0LL, (LPARAM)&lParam);
  return 0LL;
}
