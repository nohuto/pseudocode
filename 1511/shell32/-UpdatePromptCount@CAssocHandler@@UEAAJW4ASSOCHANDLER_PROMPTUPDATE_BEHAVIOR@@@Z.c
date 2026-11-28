/*
 * XREFs of ?UpdatePromptCount@CAssocHandler@@UEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@@Z @ 0x18028D8E0
 * Callers:
 *     <none>
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18006EDD4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     SHRegSetDWORDW @ 0x1800CE470 (SHRegSetDWORDW.c)
 *     IsBrowserExtension @ 0x1800D4210 (IsBrowserExtension.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x18028E180 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ?s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z @ 0x18028E544 (-s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z.c)
 */

__int64 __fastcall CAssocHandler::UpdatePromptCount(__int64 a1, int a2)
{
  signed int PromptCountAndKey; // esi
  __int64 v5; // rdi
  __int64 v6; // rbx
  char v7; // di
  int v8; // ebx
  __int64 v9; // r8
  int v10; // edi
  LPCWCH *v11; // rbx
  __int64 v12; // r8
  unsigned int v14; // [rsp+30h] [rbp-D8h]
  HKEY hKey; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 *v17; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 SecuritySet[264]; // [rsp+58h] [rbp-B0h] BYREF

  PromptCountAndKey = 0;
  if ( *(_BYTE *)(a1 + 224) && !*(_BYTE *)(a1 + 225) )
    return (unsigned int)PromptCountAndKey;
  v5 = *(_QWORD *)(a1 + 32);
  v17 = 0LL;
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v17);
  PromptCountAndKey = (*(__int64 (__fastcall **)(__int64, __int64))(v5 + 32))(a1 + 32, v6);
  if ( PromptCountAndKey >= 0 )
  {
    v7 = 0;
    PromptCountAndKey = CAssocHandler::s_GetPromptCountAndKey(
                          v17,
                          *(const unsigned __int16 **)(a1 + 64),
                          (unsigned int *)&pv,
                          &hKey,
                          SecuritySet,
                          v14);
    if ( PromptCountAndKey >= 0 )
    {
      v8 = (int)pv;
      *(_BYTE *)(a1 + 224) = 1;
      if ( !v8 )
        goto LABEL_12;
      if ( a2 )
      {
        if ( a2 != 1 )
        {
LABEL_11:
          PromptCountAndKey = SHRegSetDWORDW(hKey, 0LL, SecuritySet, v8);
LABEL_12:
          if ( PromptCountAndKey >= 0 && !v8 )
            *(_BYTE *)(a1 + 225) = 0;
          RegCloseKey(hKey);
          if ( PromptCountAndKey >= 0 && v7 )
          {
            pv = 0LL;
            CoTaskMemFree(0LL);
            if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)(a1 - 16) + 32LL))(a1 - 16, &pv) >= 0 )
            {
              CAssocHandler::s_AdjustPromptCount(*(_QWORD *)(a1 + 64), pv, v9, 4096LL);
              if ( IsBrowserExtension(*(LPCWCH *)(a1 + 64)) )
              {
                v10 = 0;
                v11 = (LPCWCH *)&c_rgszBrowserExts;
                do
                {
                  if ( CompareStringOrdinal(*(LPCWCH *)(a1 + 64), -1, *v11, -1, 1) != 2 )
                    CAssocHandler::s_AdjustPromptCount(*v11, pv, v12, 0LL);
                  ++v10;
                  ++v11;
                }
                while ( (unsigned __int64)v10 < 2 );
              }
            }
            CoTaskMemFree(pv);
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
  if ( v17 )
    CoTaskMemFree(v17);
  return (unsigned int)PromptCountAndKey;
}
