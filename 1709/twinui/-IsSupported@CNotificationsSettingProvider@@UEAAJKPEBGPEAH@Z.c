/*
 * XREFs of ?IsSupported@CNotificationsSettingProvider@@UEAAJKPEBGPEAH@Z @ 0x1803A9740
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zq @ 0x18020012C (McTemplateU0zq.c)
 *     ?_Initialize@CNotificationsSettingProvider@@AEAAJXZ @ 0x1803A9894 (-_Initialize@CNotificationsSettingProvider@@AEAAJXZ.c)
 *     ?ParseDefaultBrowserImmersivAppUserModelId@@YAJPEBGPEAPEAG@Z @ 0x180482E00 (-ParseDefaultBrowserImmersivAppUserModelId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CNotificationsSettingProvider::IsSupported(
        CNotificationsSettingProvider *this,
        unsigned int __formal,
        wchar_t *pszAppId,
        int *pfSupported)
{
  wchar_t *v4; // rsi
  wchar_t *v6; // rdi
  int v8; // eax
  int v9; // ebx
  _MCGEN_TRACE_CONTEXT *v10; // rcx
  int v11; // eax
  wchar_t *pszBrowserAppId; // [rsp+30h] [rbp-28h] BYREF
  int fEnabled; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0LL;
  fEnabled = 0;
  v6 = pszAppId;
  pszBrowserAppId = 0LL;
  if ( pszAppId && pfSupported )
  {
    v8 = ParseDefaultBrowserImmersivAppUserModelId(pszAppId, &pszBrowserAppId);
    v4 = pszBrowserAppId;
    v9 = v8;
    if ( v8 < 0 )
      v9 = 0;
    else
      v6 = pszBrowserAppId;
    if ( v9 >= 0 )
    {
      v9 = CNotificationsSettingProvider::_Initialize((CNotificationsSettingProvider *)((char *)this - 40));
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, wchar_t *, __int64, int *))(**(_QWORD **)&this->gap18 + 24LL))(
               *(_QWORD *)&this->gap18,
               v6,
               1024LL,
               &fEnabled);
        if ( v9 >= 0 )
        {
          v11 = 0;
          if ( v9 != 1 )
            v11 = fEnabled;
          *pfSupported = v11;
          if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0zq(v10, &Permissions_SettingSupported, v6, v11 != 0);
          v9 = 0;
        }
      }
    }
  }
  else
  {
    v9 = -2147024809;
  }
  CoTaskMemFree(v4);
  return (unsigned int)v9;
}
