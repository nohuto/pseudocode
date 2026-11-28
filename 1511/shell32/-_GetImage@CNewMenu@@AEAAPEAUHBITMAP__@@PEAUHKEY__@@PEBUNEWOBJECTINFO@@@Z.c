/*
 * XREFs of ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z @ 0x1804B33A8
 * Callers:
 *     ?_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z @ 0x1804B4508 (-_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     SHRegGetStringExW @ 0x1800C842C (SHRegGetStringExW.c)
 *     Shell_GetCachedImageIndexW @ 0x1800EE250 (Shell_GetCachedImageIndexW.c)
 *     SHGetFileInfoW_0 @ 0x1801142F4 (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     CreateBitmapFromIcon @ 0x180509BF0 (CreateBitmapFromIcon.c)
 */

__int64 __fastcall CNewMenu::_GetImage(CNewMenu *this, HKEY a2, LPCWSTR *a3)
{
  __int64 v4; // rbx
  int CachedImageIndexW; // edi
  UINT v6; // r9d
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v15; // [rsp+38h] [rbp-C8h]
  int v16; // [rsp+3Ch] [rbp-C4h]
  SHFILEINFOW psfi; // [rsp+40h] [rbp-C0h] BYREF

  v4 = 0LL;
  v14 = 0LL;
  CachedImageIndexW = -1;
  if ( !SHRegGetStringExW(a2, 0LL, L"IconPath", 0x10000006u, psfi.szDisplayName, 0x104u) )
  {
    if ( psfi.szDisplayName[0] )
    {
      v7 = PathParseIconLocationW(psfi.szDisplayName);
      CachedImageIndexW = Shell_GetCachedImageIndexW(psfi.szDisplayName, v7, 0);
      if ( CachedImageIndexW >= 0 )
        goto LABEL_7;
    }
  }
  if ( SHGetFileInfoW_0(a3[3], 0x80u, &psfi, v6, 0x4011u) )
    CachedImageIndexW = psfi.iIcon;
  if ( CachedImageIndexW >= 0 )
  {
LABEL_7:
    v15 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v9, v8, v10) + 48);
    v16 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v15, v11, v12) + 52);
    CreateBitmapFromIcon(0LL, (__int64)&v14);
    return v14;
  }
  return v4;
}
