/*
 * XREFs of ?FindLauncherShortcutForAppID@CAppResolverDataLayer@@UEAAJPEBGPEAPEAUIShortcutInfo@@@Z @ 0x1800A5C30
 * Callers:
 *     ?GetItem@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800F79D0 (-GetItem@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?AreImmersiveShortcutsDisabled@@YA_NXZ @ 0x1800A6038 (-AreImmersiveShortcutsDisabled@@YA_NXZ.c)
 *     ??$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@PEBXAEAPEBVCCacheShortcut@@@Details@WRL@Microsoft@@YAJPEAPEAUIShortcutInfo@@$$QEAPEBXAEAPEBVCCacheShortcut@@@Z @ 0x1800A60A0 (--$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@PEBXAEAPEBVCCacheShortcut@@@Details@WRL@Mic.c)
 */

__int64 __fastcall CAppResolverDataLayer::FindLauncherShortcutForAppID(
        CAppResolverDataLayer *this,
        const unsigned __int16 *a2,
        struct IShortcutInfo **a3)
{
  CAppResolverDataLayer *v3; // r15
  __int64 v6; // r14
  CAppResolverDataLayer *v7; // rax
  __int64 v8; // rax
  int v9; // ecx
  int v10; // ebp
  int v11; // esi
  __int64 v12; // r9
  __int64 v13; // rbx
  int v14; // edi
  __int64 v15; // rax
  int v16; // ecx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rax
  const WCHAR *v21; // r8
  int v22; // eax
  CAppResolverDataLayer *v24; // [rsp+70h] [rbp+8h] BYREF
  __int64 v25; // [rsp+78h] [rbp+10h] BYREF

  v24 = this;
  v3 = 0LL;
  *a3 = 0LL;
  v6 = *((_QWORD *)this + 2);
  v7 = this;
  if ( a2 )
  {
    v8 = *(_QWORD *)(v6 + 32);
    if ( v8 )
      v9 = *(_DWORD *)(v8 + 72);
    else
      v9 = 0;
    if ( v9 > 0 )
    {
      v10 = v9 - 1;
      v11 = 0;
      while ( v11 <= v10 )
      {
        v12 = *(_QWORD *)(v6 + 16);
        v13 = 0LL;
        v14 = v11 + (v10 - v11) / 2;
        if ( v14 >= 0 )
        {
          v15 = *(_QWORD *)(v6 + 32);
          v16 = v15 ? *(_DWORD *)(v15 + 72) : 0;
          if ( v14 < v16 )
          {
            v17 = *(unsigned int *)(v15 + 68);
            v18 = (_DWORD)v17 == -1 ? 0LL : v12 + v17;
            v19 = *(unsigned int *)(v18 + 4LL * v14);
            if ( (_DWORD)v19 != -1 )
              v13 = v12 + v19;
          }
        }
        v20 = *(unsigned int *)(v13 + 44);
        if ( (_DWORD)v20 == -1 )
          v21 = 0LL;
        else
          v21 = (const WCHAR *)(v12 + v20);
        v22 = CompareStringOrdinal(a2, -1, v21, -1, 1) - 2;
        if ( v22 < 0 )
        {
          v10 = v14 - 1;
        }
        else
        {
          if ( v22 <= 0 )
          {
            if ( !AreImmersiveShortcutsDisabled() || (*(_BYTE *)(v13 + 76) & 4) == 0 )
            {
              v3 = (CAppResolverDataLayer *)v13;
              break;
            }
            return 2147943568LL;
          }
          v11 = v14 + 1;
        }
      }
    }
    v7 = v24;
  }
  v24 = v3;
  if ( !v3 )
    return 2147943568LL;
  v25 = *(_QWORD *)(*((_QWORD *)v7 + 2) + 16LL);
  return Microsoft::WRL::Details::MakeAndInitialize<CShortcutInfo,IShortcutInfo,void const *,CCacheShortcut const * &>(
           a3,
           &v25,
           &v24);
}
