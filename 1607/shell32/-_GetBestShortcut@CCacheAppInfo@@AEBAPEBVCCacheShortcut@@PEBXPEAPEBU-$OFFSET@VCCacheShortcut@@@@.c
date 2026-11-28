/*
 * XREFs of ?_GetBestShortcut@CCacheAppInfo@@AEBAPEBVCCacheShortcut@@PEBXPEAPEBU?$OFFSET@VCCacheShortcut@@@@W4GetBestShortcutType@1@@Z @ 0x1800735F4
 * Callers:
 *     ?GetShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800EFB30 (-GetShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     ?GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z @ 0x1800F0260 (-GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?GetPinnableShortcut@CAppInfo@@UEAAJPEAPEAUIShortcutInfo@@@Z @ 0x1800F2120 (-GetPinnableShortcut@CAppInfo@@UEAAJPEAPEAUIShortcutInfo@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCacheAppInfo::_GetBestShortcut(__int64 a1, __int64 a2, _QWORD *a3, int a4)
{
  int v4; // eax
  __int64 v8; // r11
  int v9; // ebp
  int v10; // r10d
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  bool v15; // zf
  __int64 v16; // rax
  __int64 v18; // rcx

  v4 = *(_DWORD *)(a1 + 12);
  v8 = 0LL;
  v9 = 0;
  v10 = 0;
  if ( v4 > 0 )
  {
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
          switch ( a4 )
          {
            case 0:
              v15 = (*(_BYTE *)(v13 + 76) & 0x20) == 0;
              goto LABEL_13;
            case 1:
              v15 = (*(_BYTE *)(v13 + 76) & 0x10) == 0;
              goto LABEL_13;
            case 2:
              v15 = (*(_DWORD *)(v13 + 76) & 0x40000) == 0;
LABEL_13:
              if ( !v15 )
              {
                if ( *(_DWORD *)(v13 + 56) == -1 || (v18 = a2 + *(unsigned int *)(v13 + 56)) == 0 )
                {
                  LODWORD(v16) = 0;
                }
                else
                {
                  v16 = -1LL;
                  do
                    ++v16;
                  while ( *(_WORD *)(v18 + 2 * v16) );
                }
                if ( !v8 || (int)v16 < v9 )
                {
                  v8 = v13;
                  v9 = v16;
                  if ( a3 )
                    *a3 = v14;
                }
              }
              break;
          }
        }
      }
      v4 = *(_DWORD *)(a1 + 12);
      ++v10;
      v11 += 4LL;
    }
    while ( v10 < v4 );
  }
  return v8;
}
