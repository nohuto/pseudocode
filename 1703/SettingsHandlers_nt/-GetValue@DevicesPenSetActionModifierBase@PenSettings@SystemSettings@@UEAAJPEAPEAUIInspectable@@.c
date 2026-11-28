/*
 * XREFs of ?GetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801BC4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18007297C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800735B8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180077D38 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1801751A4 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ??$FindResourceTagFromEnum@W4PenWorkspaceVerb@PenSettings@SystemSettings@@UPenWorkspaceVerbResourceMapping_@23@@PenSettings@SystemSettings@@YAPEBGW4PenWorkspaceVerb@01@PEBUPenWorkspaceVerbResourceMapping_@01@I@Z @ 0x1801B9850 (--$FindResourceTagFromEnum@W4PenWorkspaceVerb@PenSettings@SystemSettings@@UPenWorkspaceVerbResou.c)
 *     ?GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClickType@@PEAPEBG1PEAPEAV?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@@Z @ 0x1801BBFE4 (-GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClic.c)
 *     ?UpdateActionValueCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@PEBG@Z @ 0x1801C1324 (-UpdateActionValueCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@.c)
 *     ?UpdateActionValueCachePenWorkspace@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@K@Z @ 0x1801C13AC (-UpdateActionValueCachePenWorkspace@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4P.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::PenSettings::DevicesPenSetActionModifierBase::GetValue(
        SystemSettings::PenSettings::DevicesPenSetActionModifierBase *this,
        struct IInspectable **a2)
{
  SystemSettings::DataModel *v4; // rdi
  int v5; // eax
  unsigned int v6; // ecx
  unsigned int v7; // r8d
  struct IInspectable **v8; // r8
  __int64 v9; // r9
  wchar_t *v10; // rax
  int String; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  int ResourceStringValue; // eax
  wchar_t *Str; // [rsp+38h] [rbp-38h] BYREF
  __int64 v17; // [rsp+40h] [rbp-30h]
  __int64 v18; // [rsp+48h] [rbp-28h]
  unsigned __int16 *v19[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  unsigned int v21; // [rsp+90h] [rbp+20h] BYREF
  unsigned __int16 *v22; // [rsp+98h] [rbp+28h] BYREF

  *a2 = 0LL;
  v22 = 0LL;
  SystemSettings::PenSettings::ActionTypeOptionManager::GetPrimitiveSpecificParameters(
    *((_DWORD *)this + 66),
    &v22,
    0LL,
    0LL);
  v4 = 0LL;
  v5 = *((_DWORD *)this + 67);
  if ( v5 != 5 )
  {
    if ( v5 != 2 )
      return 0LL;
    Str = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str);
    v17 = -1LL;
    v18 = -1LL;
    if ( (int)SHRegAllocData(HKEY_CURRENT_USER, (const WCHAR *)v22, (const WCHAR *)L"CustomAppId", v9, (void **)&Str) >= 0 )
    {
      v10 = wcschr(Str, 0x40u);
      if ( v10 )
      {
        memset(v19, 0, 24);
        String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)v19,
                   (char *)v10 + 2,
                   0xFFFFFFFFFFFFFFFFuLL);
        v12 = String;
        if ( String < 0 )
        {
          v13 = 346LL;
LABEL_13:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)v13,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
            (const char *)(unsigned int)String);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str);
          return v12;
        }
        String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v19[0], a2);
        v12 = String;
        if ( String < 0 )
        {
          v13 = 347LL;
          goto LABEL_13;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
      }
      SystemSettings::PenSettings::PenSettingsCacheSingleton::UpdateActionValueCache(*((unsigned int *)this + 66), Str);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str);
    goto LABEL_18;
  }
  v21 = -1;
  SHRegGetDWORD(HKEY_CURRENT_USER, (const WCHAR *)v22, (const WCHAR *)L"PenWorkspaceVerb", &v21);
  if ( v21 == -1 )
    v6 = 0;
  else
    v6 = v21;
  v4 = (SystemSettings::DataModel *)SystemSettings::PenSettings::FindResourceTagFromEnum<enum SystemSettings::PenSettings::PenWorkspaceVerb,SystemSettings::PenSettings::PenWorkspaceVerbResourceMapping_>(v6);
  SystemSettings::PenSettings::PenSettingsCacheSingleton::UpdateActionValueCachePenWorkspace(
    *((unsigned int *)this + 66),
    v7);
LABEL_18:
  if ( v4 )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(v4, a2, v8);
    v12 = ResourceStringValue;
    if ( ResourceStringValue < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x163,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
        (const char *)(unsigned int)ResourceStringValue);
      return v12;
    }
  }
  return 0LL;
}
