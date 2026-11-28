/*
 * XREFs of ?RegisterForValueChangeNotifications@Utils@Diagnostics@Microsoft@@SAJPEAXPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x1800BD3C0
 * Callers:
 *     ??0?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@00_N$$QEAV34@2@Z @ 0x1800BC358 (--0-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 *     ?GetUpdatedRegistry@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBA?B_NAEBKAEAK@Z @ 0x1800BD00C (-GetUpdatedRegistry@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBA-B_NAEBKAEAK@Z.c)
 *     ?GetUpdatedRegistry@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBA?B_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x1800BD0EC (-GetUpdatedRegistry@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?GetUpdatedRegistry@?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBA?B_NAEB_KAEA_K@Z @ 0x1800BD22C (-GetUpdatedRegistry@-$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBA-B_NAEB_KAEA_K@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180020BDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060920 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::RegisterForValueChangeNotifications(
        HANDLE hEvent,
        __int64 a2,
        _WORD *a3,
        HKEY *a4)
{
  unsigned int i; // esi
  const WCHAR *v8; // rdi
  HKEY v9; // rbp
  DWORD LastError; // ebx
  int Key; // ebx
  void *Src[2]; // [rsp+58h] [rbp-60h] BYREF
  __int64 v14; // [rsp+68h] [rbp-50h]
  unsigned __int64 v15; // [rsp+70h] [rbp-48h]

  v15 = 7LL;
  v14 = 0LL;
  LOWORD(Src[0]) = 0;
  if ( *a3 == 37 )
  {
    std::wstring::assign(Src, a3);
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)Src);
  }
  for ( i = 0; i < 3; ++i )
  {
    if ( v14 )
    {
      v8 = (const WCHAR *)Src;
      if ( v15 >= 8 )
        v8 = (const WCHAR *)Src[0];
    }
    else
    {
      v8 = a3;
    }
    v9 = *a4;
    if ( *a4 )
    {
      LastError = GetLastError();
      RegCloseKey(v9);
      SetLastError(LastError);
    }
    *a4 = 0LL;
    Key = RegCreateKeyExW(HKEY_LOCAL_MACHINE, v8, 0, 0LL, 0, 0xF003Fu, 0LL, a4, 0LL);
    if ( !Key )
    {
      Key = RegNotifyChangeKeyValue(*a4, 0, 4u, hEvent, 1);
      if ( !Key )
        break;
    }
    Sleep(0x64u);
  }
  if ( Key > 0 )
    Key = (unsigned __int16)Key | 0x80070000;
  std::wstring::_Tidy(Src, 1, 0LL);
  return (unsigned int)Key;
}
