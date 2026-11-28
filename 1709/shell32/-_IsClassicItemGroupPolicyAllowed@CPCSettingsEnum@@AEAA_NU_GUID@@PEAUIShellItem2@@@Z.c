/*
 * XREFs of ?_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AEAA_NU_GUID@@PEAUIShellItem2@@@Z @ 0x180186310
 * Callers:
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x180185F2C (-_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?CPL_DoesPolicyAllow@@YA_NPEBG00@Z @ 0x180270878 (-CPL_DoesPolicyAllow@@YA_NPEBG00@Z.c)
 *     ?_GetControlPanelName@CControlPanelTasks@@CAPEAGPEBG@Z @ 0x1803C2D30 (-_GetControlPanelName@CControlPanelTasks@@CAPEAGPEBG@Z.c)
 */

bool __fastcall CPCSettingsEnum::_IsClassicItemGroupPolicyAllowed(
        CPCSettingsEnum *this,
        struct _GUID *a2,
        struct IShellItem2 *a3)
{
  bool DoesPolicyAllow; // di
  const unsigned __int16 *ControlPanelName; // rbx
  struct IShellItem2Vtbl *lpVtbl; // rax
  bool v8; // zf
  __int64 v9; // rax
  struct IShellItem2Vtbl *v10; // rax
  unsigned __int16 *v12; // [rsp+20h] [rbp-50h] BYREF
  __int64 v13; // [rsp+28h] [rbp-48h]
  __int64 v14; // [rsp+30h] [rbp-40h]
  unsigned __int16 *v15; // [rsp+38h] [rbp-38h] BYREF
  __int64 v16; // [rsp+40h] [rbp-30h]
  __int64 v17; // [rsp+48h] [rbp-28h]
  const unsigned __int16 *v18; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h]
  __int64 v20; // [rsp+60h] [rbp-10h]

  DoesPolicyAllow = 1;
  ControlPanelName = 0LL;
  if ( (unsigned int)SHWindowsPolicy(&POLID_RestrictCpl) || (unsigned int)SHWindowsPolicy(&POLID_DisallowCpl) )
  {
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    lpVtbl = a3->lpVtbl;
    v16 = -1LL;
    v17 = -1LL;
    if ( ((int (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, unsigned __int16 **))lpVtbl->GetString)(
           a3,
           &PKEY_Comment,
           &v15) >= 0 )
    {
      v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1;
      v8 = *(_QWORD *)&a2->Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1;
      v18 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      if ( v8 )
        v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPLName.Data4;
      if ( !v9 )
      {
        v12 = 0LL;
        v13 = 0LL;
        v14 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
        v10 = a3->lpVtbl;
        v13 = -1LL;
        v14 = -1LL;
        if ( ((int (__fastcall *)(struct IShellItem2 *, const struct _tagpropertykey *, unsigned __int16 **))v10->GetString)(
               a3,
               &PKEY_AppUserModel_ActivationContext,
               &v12) >= 0 )
        {
          ControlPanelName = CControlPanelTasks::_GetControlPanelName(v12);
          v18 = ControlPanelName;
          v20 = -1LL;
          v19 = -1LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      }
      DoesPolicyAllow = CPL_DoesPolicyAllow(v15, 0LL, ControlPanelName);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  }
  return DoesPolicyAllow;
}
