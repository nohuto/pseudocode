/*
 * XREFs of ?_SetAttributePromptText@CFilePropSheetPage@@AEAAHPEAUHWND__@@PEAH@Z @ 0x1803A7490
 * Callers:
 *     ?_OnInitRecursivePrompt@CFilePropSheetPage@@AEAAXPEAUHWND__@@@Z @ 0x1803A723C (-_OnInitRecursivePrompt@CFilePropSheetPage@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CFilePropSheetPage::_SetAttributePromptText(CFilePropSheetPage *this, HWND a2, int *a3)
{
  int v3; // eax
  UINT v7; // edx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v14; // eax
  WCHAR Buffer[264]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR String[264]; // [rsp+230h] [rbp+130h] BYREF

  v3 = *((_DWORD *)this + 461);
  String[0] = 0;
  if ( *((_DWORD *)this + 454) != v3 )
  {
    v7 = 28944;
    if ( !v3 )
      v7 = 28945;
    LoadStringW(g_hinst, v7, Buffer, 260);
    StringCchCatW(String, 260LL, (char *)Buffer);
    *a3 = 1;
  }
  v8 = *((_DWORD *)this + 462);
  if ( *((_DWORD *)this + 455) != v8 )
  {
    LoadStringW(g_hinst, 28947 - (v8 != 0), Buffer, 260);
    StringCchCatW(String, 260LL, (char *)Buffer);
    *a3 = 0;
  }
  v9 = *((_DWORD *)this + 463);
  if ( *((_DWORD *)this + 456) != v9 )
  {
    LoadStringW(g_hinst, 28949 - (v9 != 0), Buffer, 260);
    StringCchCatW(String, 260LL, (char *)Buffer);
    *a3 = 0;
  }
  v10 = *((_DWORD *)this + 464);
  if ( *((_DWORD *)this + 457) != v10 )
  {
    LoadStringW(g_hinst, 28951 - (v10 != 0), Buffer, 260);
    StringCchCatW(String, 260LL, (char *)Buffer);
    *a3 = 0;
  }
  v11 = *((_DWORD *)this + 465);
  if ( *((_DWORD *)this + 458) != v11 )
  {
    LoadStringW(g_hinst, 28953 - (v11 != 0), Buffer, 260);
    StringCchCatW(String, 260LL, (char *)Buffer);
    *a3 = 0;
  }
  v12 = *((_DWORD *)this + 466);
  if ( *((_DWORD *)this + 459) != v12 )
  {
    LoadStringW(g_hinst, 28955 - (v12 != 0), Buffer, 260);
    StringCchCatW(String, 260LL, (char *)Buffer);
    *a3 = 0;
  }
  if ( !String[0] )
    return 0LL;
  v14 = lstrlenW(String);
  if ( v14 >= 3 )
    StringCchCopyW((char *)&String[v14 - 2], 262LL - v14, (char *)word_18063EA18);
  SetDlgItemTextW(a2, 13162, String);
  return 1LL;
}
