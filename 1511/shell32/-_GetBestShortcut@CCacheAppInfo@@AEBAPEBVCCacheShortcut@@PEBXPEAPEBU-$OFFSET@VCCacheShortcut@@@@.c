/*
 * XREFs of ?_GetBestShortcut@CCacheAppInfo@@AEBAPEBVCCacheShortcut@@PEBXPEAPEBU?$OFFSET@VCCacheShortcut@@@@W4GetBestShortcutType@1@@Z @ 0x1800C4268
 * Callers:
 *     ?GetShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800F5AA0 (-GetShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     ?GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z @ 0x1800F5C80 (-GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?GetPinnableShortcut@CAppInfo@@UEAAJPEAPEAUIShortcutInfo@@@Z @ 0x1800F8610 (-GetPinnableShortcut@CAppInfo@@UEAAJPEAPEAUIShortcutInfo@@@Z.c)
 *     ?_CreateAppInfoFromShortcuts@CAppResolverCacheBuilder@@AEAAJAEBV?$CDPAWeak@U?$OFFSET@VCCacheShortcut@@@@@@HHPEAU?$OFFSET@VCCacheAppInfo@@@@PEAPEBU?$OFFSET@VCCacheShortcut@@@@@Z @ 0x18010C5D0 (-_CreateAppInfoFromShortcuts@CAppResolverCacheBuilder@@AEAAJAEBV-$CDPAWeak@U-$OFFSET@VCCacheShor.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x1800C75B8 (SHRegGetBOOLWithREGSAM.c)
 */

__int64 __fastcall CCacheAppInfo::_GetBestShortcut(__int64 a1, __int64 a2, _QWORD *a3, int a4)
{
  int v4; // eax
  __int64 v8; // rbx
  int v9; // ebp
  int v10; // r10d
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  bool v15; // zf
  __int64 v16; // rax
  int v17; // eax
  __int64 v19; // rcx
  bool v20; // sf
  int v21; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_DWORD *)(a1 + 12);
  v8 = 0LL;
  v9 = 0;
  v10 = 0;
  if ( v4 <= 0 )
    return v8;
  v11 = 0LL;
  do
  {
    if ( v10 >= 0 && v10 < v4 )
    {
      v12 = *(_DWORD *)(a1 + 8) == -1 ? 0LL : a2 + *(unsigned int *)(a1 + 8);
      v13 = *(_DWORD *)(v11 + v12) == -1 ? 0LL : a2 + *(unsigned int *)(v11 + v12);
      v14 = v12 + 4LL * v10;
      if ( v13 )
      {
        if ( a4 )
        {
          if ( a4 == 1 )
          {
            v15 = (*(_BYTE *)(v13 + 76) & 0x10) == 0;
          }
          else
          {
            if ( a4 != 2 )
              goto LABEL_18;
            v15 = (*(_DWORD *)(v13 + 76) & 0x40000) == 0;
          }
        }
        else
        {
          v15 = (*(_BYTE *)(v13 + 76) & 0x20) == 0;
        }
        if ( !v15 )
        {
          if ( *(_DWORD *)(v13 + 56) == -1 || (v19 = a2 + *(unsigned int *)(v13 + 56)) == 0 )
          {
            LODWORD(v16) = 0;
          }
          else
          {
            v16 = -1LL;
            do
              ++v16;
            while ( *(_WORD *)(v19 + 2 * v16) );
          }
          if ( !v8 || (int)v16 < v9 )
          {
            v8 = v13;
            v9 = v16;
            if ( a3 )
              *a3 = v14;
          }
        }
      }
    }
LABEL_18:
    v4 = *(_DWORD *)(a1 + 12);
    ++v10;
    v11 += 4LL;
  }
  while ( v10 < v4 );
  if ( !v8 )
    return v8;
  v17 = dword_18070CCB0;
  if ( !dword_18070CCB0 )
  {
    dword_18070CCB0 = 1;
    v21 = 0;
    v20 = (int)SHRegGetBOOLWithREGSAM(
                 -2147483646,
                 (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                 (unsigned int)L"DisableImmersiveShortcuts",
                 a4,
                 (__int64)&v21) < 0;
    v17 = dword_18070CCB0;
    if ( !v20 )
    {
      if ( !v21 )
        v17 = 2;
      dword_18070CCB0 = v17;
    }
  }
  if ( v17 == 1 && (*(_BYTE *)(v8 + 76) & 4) != 0 )
    return 0LL;
  else
    return v8;
}
