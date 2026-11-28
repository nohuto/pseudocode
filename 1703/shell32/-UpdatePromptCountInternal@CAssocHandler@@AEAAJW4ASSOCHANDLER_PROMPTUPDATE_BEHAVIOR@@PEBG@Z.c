/*
 * XREFs of ?UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z @ 0x1802434B0
 * Callers:
 *     ?MakeDefaultPriv@CAssocHandler@@UEAAJW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180241900 (-MakeDefaultPriv@CAssocHandler@@UEAAJW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?UpdatePromptCount@CAssocHandler@@UEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@@Z @ 0x1802433D0 (-UpdatePromptCount@CAssocHandler@@UEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180093D58 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x180241208 (-IsBrowserExtension@@YA_NPEBG@Z.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x180244728 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ?s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z @ 0x180244B50 (-s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z.c)
 */

__int64 __fastcall CAssocHandler::UpdatePromptCountInternal(__int64 a1, int a2, const unsigned __int16 *a3)
{
  unsigned int v5; // ebx
  char v6; // r12
  signed int PromptCountAndKey; // edi
  unsigned int v8; // esi
  int v9; // eax
  __int64 v10; // rax
  __int64 v11; // r8
  LPCWCH *v12; // rsi
  __int64 v13; // r8
  unsigned int v15; // [rsp+28h] [rbp-D8h]
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v17; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h]
  __int64 v20; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v21[264]; // [rsp+60h] [rbp-A0h] BYREF

  v5 = 0;
  v6 = 0;
  PromptCountAndKey = CAssocHandler::s_GetPromptCountAndKey(
                        a3,
                        *(const unsigned __int16 **)(a1 + 96),
                        &v17,
                        &hKey,
                        v21,
                        v15);
  if ( PromptCountAndKey < 0 )
    return (unsigned int)PromptCountAndKey;
  v8 = v17;
  *(_BYTE *)(a1 + 256) = 1;
  if ( v8 )
  {
    if ( a2 )
    {
      if ( a2 != 1 )
        goto LABEL_8;
    }
    else
    {
      v6 = 1;
    }
    v8 = 0;
LABEL_8:
    v17 = v8;
    v9 = _RegSetKeyValue(hKey, 0LL, v21, 4u, (BYTE *)&v17, 4u);
    PromptCountAndKey = v9;
    if ( v9 > 0 )
      PromptCountAndKey = (unsigned __int16)v9 | 0x80070000;
  }
  if ( PromptCountAndKey >= 0 && !v8 )
    *(_BYTE *)(a1 + 257) = 0;
  RegCloseKey(hKey);
  if ( PromptCountAndKey >= 0 && v6 )
  {
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
    v10 = *(_QWORD *)(a1 + 16);
    v19 = -1LL;
    v20 = -1LL;
    if ( (*(int (__fastcall **)(__int64, __int64 *))(v10 + 32))(a1 + 16, &v18) >= 0 )
    {
      CAssocHandler::s_AdjustPromptCount(*(_QWORD *)(a1 + 96), v18, v11, 4096LL);
      if ( IsBrowserExtension(*(LPCWCH *)(a1 + 96)) )
      {
        v12 = (LPCWCH *)&c_rgszBrowserExts;
        do
        {
          if ( CompareStringOrdinal(*(LPCWCH *)(a1 + 96), -1, *v12, -1, 1) != 2 )
            CAssocHandler::s_AdjustPromptCount(*v12, v18, v13, 0LL);
          ++v5;
          ++v12;
        }
        while ( v5 < 2 );
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  }
  return (unsigned int)PromptCountAndKey;
}
