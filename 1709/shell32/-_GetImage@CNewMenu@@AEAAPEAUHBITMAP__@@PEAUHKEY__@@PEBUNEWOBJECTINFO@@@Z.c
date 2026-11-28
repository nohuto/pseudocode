/*
 * XREFs of ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z @ 0x180437730
 * Callers:
 *     ?_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z @ 0x1804389D8 (-_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     CreateBitmapFromIcon @ 0x180016B58 (CreateBitmapFromIcon.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007D5E0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     SHGetFileInfoW_0 @ 0x1800919D8 (SHGetFileInfoW_0.c)
 *     Shell_GetCachedImageIndexW @ 0x180097F10 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CNewMenu::_GetImage(CNewMenu *this, HKEY a2, LPCWSTR *a3, UINT a4)
{
  __int64 v4; // rbx
  signed int CachedImageIndexW; // edi
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  struct tagSIZE v13; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h] BYREF
  SHFILEINFOW psfi; // [rsp+40h] [rbp-C0h] BYREF

  v4 = 0LL;
  CachedImageIndexW = -1;
  v14 = 0LL;
  if ( a2 )
  {
    if ( !SHRegGetStringEx(a2, 0LL, L"IconPath", 0x10000006u, psfi.szDisplayName, 0x104u) )
    {
      if ( psfi.szDisplayName[0] )
      {
        v7 = PathParseIconLocationW(psfi.szDisplayName);
        CachedImageIndexW = Shell_GetCachedImageIndexW(psfi.szDisplayName, v7, 0);
        if ( CachedImageIndexW >= 0 )
          goto LABEL_8;
      }
    }
  }
  if ( SHGetFileInfoW_0(a3[3], 0x80u, &psfi, a4, 0x4011u) )
    CachedImageIndexW = psfi.iIcon;
  if ( CachedImageIndexW >= 0 )
  {
LABEL_8:
    v13.cx = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v9, v8) + 56);
    v13.cy = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v13.cx, v10) + 60);
    CreateBitmapFromIcon(0LL, CachedImageIndexW, v11, &v13, &v14);
    return v14;
  }
  return v4;
}
