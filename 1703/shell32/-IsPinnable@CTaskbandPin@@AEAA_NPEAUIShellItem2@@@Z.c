/*
 * XREFs of ?IsPinnable@CTaskbandPin@@AEAA_NPEAUIShellItem2@@@Z @ 0x180335238
 * Callers:
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x180336340 (-v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFL.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180335CE4 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

char __fastcall CTaskbandPin::IsPinnable(CTaskbandPin *this, struct IShellItem2 *a2)
{
  bool v3; // bl
  unsigned int EffectivePackageStatusForUser; // eax
  unsigned int v6; // [rsp+20h] [rbp-30h] BYREF
  int v7; // [rsp+24h] [rbp-2Ch] BYREF
  _WORD *v8; // [rsp+28h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-20h]
  __int64 v10; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v3 = 1;
  if ( ((int (__fastcall *)(struct IShellItem2 *, void *, int *))a2->lpVtbl->GetUInt32)(
         a2,
         &PKEY_Launcher_AppState,
         &v7) >= 0 )
  {
    v3 = 0;
    if ( v7 )
    {
      if ( v7 == 7 )
      {
        v8 = 0LL;
        v9 = 0LL;
        v10 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
        v9 = -1LL;
        v10 = -1LL;
        if ( ((int (__fastcall *)(struct IShellItem2 *, const struct _tagpropertykey *, _WORD **))a2->lpVtbl->GetString)(
               a2,
               &PKEY_AppUserModel_PackageFullName,
               &v8) >= 0
          && v8
          && *v8 )
        {
          v6 = 0;
          EffectivePackageStatusForUser = GetEffectivePackageStatusForUser(0LL, v8, &v6);
          if ( EffectivePackageStatusForUser )
            wil::details::in1diag3::_Log_Win32(
              retaddr,
              (void *)0x3D8,
              (unsigned int)"shell\\shell32\\taskbandpin.cpp",
              (const char *)EffectivePackageStatusForUser,
              v6);
          else
            v3 = (v6 & 0x33BF) == 0;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
      }
    }
    else
    {
      return 1;
    }
  }
  return v3;
}
