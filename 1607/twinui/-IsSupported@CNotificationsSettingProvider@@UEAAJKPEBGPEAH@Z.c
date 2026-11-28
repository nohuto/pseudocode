/*
 * XREFs of ?IsSupported@CNotificationsSettingProvider@@UEAAJKPEBGPEAH@Z @ 0x1804C6C00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     Template_zq @ 0x1802B7CE4 (Template_zq.c)
 *     ?_Initialize@CNotificationsSettingProvider@@AEAAJXZ @ 0x1804C6D60 (-_Initialize@CNotificationsSettingProvider@@AEAAJXZ.c)
 *     ?ParseDefaultBrowserImmersivAppUserModelId@@YAJPEBGPEAPEAG@Z @ 0x18058599C (-ParseDefaultBrowserImmersivAppUserModelId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CNotificationsSettingProvider::IsSupported(
        CNotificationsSettingProvider *this,
        __int64 a2,
        const unsigned __int16 *a3,
        int *a4)
{
  void *v4; // rsi
  const wchar_t *v6; // rdi
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rcx
  int v11; // eax
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  int v14; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0LL;
  v14 = 0;
  v6 = a3;
  pv = 0LL;
  if ( a3 && a4 )
  {
    v8 = ParseDefaultBrowserImmersivAppUserModelId(a3, (unsigned __int16 **)&pv);
    v4 = pv;
    v9 = v8;
    if ( v8 < 0 )
      v9 = 0;
    else
      v6 = (const wchar_t *)pv;
    if ( v9 >= 0 )
    {
      v9 = CNotificationsSettingProvider::_Initialize((CNotificationsSettingProvider *)((char *)this - 24));
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, __int64, int *))(**((_QWORD **)this + 3) + 24LL))(
               *((_QWORD *)this + 3),
               v6,
               1024LL,
               &v14);
        if ( v9 >= 0 )
        {
          v11 = 0;
          if ( v9 != 1 )
            v11 = v14;
          *a4 = v11;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            Template_zq(v10, &Permissions_SettingSupported, v6, v11 != 0);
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
