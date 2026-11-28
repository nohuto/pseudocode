/*
 * XREFs of ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z @ 0x180153308
 * Callers:
 *     ?_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z @ 0x180153910 (-_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     CreateBitmapFromIcon @ 0x18002AC20 (CreateBitmapFromIcon.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007706C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     SHGetFileInfoW_0 @ 0x18008280C (SHGetFileInfoW_0.c)
 *     Shell_GetCachedImageIndexW @ 0x1800BFBB0 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CNewMenu::_GetImage(CNewMenu *this, HKEY a2, LPCWSTR *a3)
{
  __int64 v4; // rbx
  signed int CachedImageIndexW; // edi
  UINT v6; // r9d
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  int v12; // eax
  struct tagSIZE v13; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h] BYREF
  SHFILEINFOW psfi; // [rsp+40h] [rbp-C0h] BYREF

  v4 = 0LL;
  v14 = 0LL;
  CachedImageIndexW = -1;
  if ( !SHRegGetStringEx(a2, 0LL, L"IconPath", 0x10000006u, psfi.szDisplayName, 0x104u) )
  {
    if ( psfi.szDisplayName[0] )
    {
      v12 = PathParseIconLocationW(psfi.szDisplayName);
      CachedImageIndexW = Shell_GetCachedImageIndexW(psfi.szDisplayName, v12, 0);
      if ( CachedImageIndexW >= 0 )
        goto LABEL_5;
    }
  }
  if ( SHGetFileInfoW_0(a3[3], 0x80u, &psfi, v6, 0x4011u) )
    CachedImageIndexW = psfi.iIcon;
  if ( CachedImageIndexW >= 0 )
  {
LABEL_5:
    v13.cx = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v8, v7) + 48);
    v13.cy = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v13.cx, v9) + 52);
    CreateBitmapFromIcon(0LL, CachedImageIndexW, v10, &v13, &v14);
    return v14;
  }
  return v4;
}
