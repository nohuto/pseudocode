/*
 * XREFs of ?_AddPropertyValue@CSummaryPage@@AEAAJPEAUPROPLISTVIEWDATA@@PEBG1@Z @ 0x1803A637C
 * Callers:
 *     ?_AddPropertyDescriptionToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@@@Z @ 0x1803A6120 (-_AddPropertyDescriptionToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CSummaryPage::_AddPropertyValue(
        CSummaryPage *this,
        struct PROPLISTVIEWDATA *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  HWND v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  HWND v12; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-39h] BYREF
  int v15; // [rsp+28h] [rbp-31h]
  const unsigned __int16 *v16; // [rsp+38h] [rbp-21h]
  int v17; // [rsp+44h] [rbp-15h]
  struct PROPLISTVIEWDATA *v18; // [rsp+48h] [rbp-11h]
  int v19; // [rsp+54h] [rbp-5h]

  memset_0((char *)&lParam + 4, 0, 0x54uLL);
  v8 = (HWND)*((_QWORD *)this + 11);
  lParam = 0x7FFFFFFF00000107LL;
  v18 = a2;
  v9 = SendMessageW(v8, 0x1098u, 0LL, 0LL);
  v16 = a3;
  v10 = 0;
  v19 = v9 - 1;
  if ( *((_DWORD *)this + 18) <= 1u )
  {
    if ( *((_BYTE *)a2 + 41) || (v17 = 4, !*((_DWORD *)this + 24)) )
      v17 = 3;
  }
  else if ( *((_BYTE *)a2 + 41) || !*((_DWORD *)this + 24) )
  {
    v17 = 5;
  }
  else
  {
    v17 = 6;
  }
  v11 = SendMessageW(*((HWND *)this + 11), 0x104Du, 0LL, (LPARAM)&lParam);
  if ( v11 == -1 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v12 = (HWND)*((_QWORD *)this + 11);
    LODWORD(lParam) = 1;
    HIDWORD(lParam) = v11;
    v15 = 1;
    v16 = a4;
    SendMessageW(v12, 0x104Cu, 0LL, (LPARAM)&lParam);
  }
  return v10;
}
