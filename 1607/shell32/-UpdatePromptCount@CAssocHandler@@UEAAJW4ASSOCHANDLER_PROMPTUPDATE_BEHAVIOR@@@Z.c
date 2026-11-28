/*
 * XREFs of ?UpdatePromptCount@CAssocHandler@@UEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@@Z @ 0x1802F3420
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18007D1A4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800A5600 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x1800A6A2C (-IsBrowserExtension@@YA_NPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x1802F41E8 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ?s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z @ 0x1802F45CC (-s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z.c)
 */

__int64 __fastcall CAssocHandler::UpdatePromptCount(__int64 a1, int a2)
{
  signed int PromptCountAndKey; // ebx
  __int64 v5; // rbx
  void **v6; // rax
  char v7; // r15
  int v8; // edi
  __int64 v9; // rax
  __int64 v10; // r8
  int v11; // r14d
  LPCWCH *v12; // rdi
  __int64 v13; // r8
  unsigned int v15; // [rsp+30h] [rbp-D8h]
  unsigned int v16[2]; // [rsp+38h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+58h] [rbp-B0h]
  __int64 v21; // [rsp+60h] [rbp-A8h]
  unsigned __int16 v22[264]; // [rsp+68h] [rbp-A0h] BYREF

  PromptCountAndKey = 0;
  if ( *(_BYTE *)(a1 + 224) && !*(_BYTE *)(a1 + 225) )
    return (unsigned int)PromptCountAndKey;
  pv = 0LL;
  v5 = *(_QWORD *)(a1 + 32);
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
  PromptCountAndKey = (*(__int64 (__fastcall **)(__int64, void **))(v5 + 32))(a1 + 32, v6);
  if ( PromptCountAndKey >= 0 )
  {
    v7 = 0;
    PromptCountAndKey = CAssocHandler::s_GetPromptCountAndKey(
                          (const unsigned __int16 *)pv,
                          *(const unsigned __int16 **)(a1 + 64),
                          v16,
                          &hKey,
                          v22,
                          v15);
    if ( PromptCountAndKey >= 0 )
    {
      v8 = v16[0];
      *(_BYTE *)(a1 + 224) = 1;
      if ( !v8 )
        goto LABEL_12;
      if ( a2 )
      {
        if ( a2 != 1 )
        {
LABEL_11:
          PromptCountAndKey = SHRegSetDWORD(hKey, 0LL, v22, v8);
LABEL_12:
          if ( PromptCountAndKey >= 0 && !v8 )
            *(_BYTE *)(a1 + 225) = 0;
          RegCloseKey(hKey);
          if ( PromptCountAndKey >= 0 && v7 )
          {
            v19 = 0LL;
            v20 = 0LL;
            v21 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
            v9 = *(_QWORD *)(a1 - 16);
            v20 = -1LL;
            v21 = -1LL;
            if ( (*(int (__fastcall **)(__int64, __int64 *))(v9 + 32))(a1 - 16, &v19) >= 0 )
            {
              CAssocHandler::s_AdjustPromptCount(*(_QWORD *)(a1 + 64), v19, v10, 4096LL);
              if ( IsBrowserExtension(*(LPCWCH *)(a1 + 64)) )
              {
                v11 = 0;
                v12 = (LPCWCH *)&c_rgszBrowserExts;
                do
                {
                  if ( CompareStringOrdinal(*(LPCWCH *)(a1 + 64), -1, *v12, -1, 1) != 2 )
                    CAssocHandler::s_AdjustPromptCount(*v12, v19, v13, 0LL);
                  ++v11;
                  ++v12;
                }
                while ( (unsigned __int64)v11 < 2 );
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
          }
          goto LABEL_24;
        }
      }
      else
      {
        v7 = 1;
      }
      v8 = 0;
      goto LABEL_11;
    }
  }
LABEL_24:
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)PromptCountAndKey;
}
