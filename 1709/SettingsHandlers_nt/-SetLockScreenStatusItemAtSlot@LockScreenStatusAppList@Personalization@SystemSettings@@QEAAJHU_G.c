/*
 * XREFs of ?SetLockScreenStatusItemAtSlot@LockScreenStatusAppList@Personalization@SystemSettings@@QEAAJHU_GUID@@@Z @ 0x180157B58
 * Callers:
 *     ?SetValue@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180157E50 (-SetValue@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspecta.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x1801573A8 (-RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LockUTMMigration@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180157AFC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LockUTMMigration@@@wil@@CAX_NW4Repor.c)
 *     ?GetTileManager@LockScreenSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILockScreenSettingsTileManager@lockframework@@@Z @ 0x180171628 (-GetTileManager@LockScreenSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILockScreenSetti.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenStatusAppList::SetLockScreenStatusItemAtSlot(
        SystemSettings::Personalization::LockScreenStatusAppList *this,
        __int64 a2,
        struct _GUID *a3)
{
  int v4; // r14d
  _QWORD *v6; // rbx
  __int64 v7; // rcx
  SystemSettings::Personalization::LockScreenSingleton *v8; // rcx
  int TileManager; // esi
  __int64 v10; // rdx
  char v12; // r9
  __int64 v13; // r8
  int refreshed; // ebx
  __int64 v15; // rdx
  int v16[4]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v18; // [rsp+68h] [rbp+20h] BYREF

  v4 = a2;
  wil::Feature<__WilFeatureTraits_Feature_LockUTMMigration>::ReportUsageToService((__int64)this, a2, (__int64)a3);
  v6 = (_QWORD *)((char *)this + 272);
  v7 = *((_QWORD *)this + 34);
  if ( !v7 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 34);
    TileManager = SystemSettings::Personalization::LockScreenSingleton::GetTileManager(
                    v8,
                    (struct lockframework::ILockScreenSettingsTileManager **)this + 34);
    if ( TileManager < 0 )
    {
      v10 = 456LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
        (const char *)(unsigned int)TileManager);
      return (unsigned int)TileManager;
    }
    v7 = *v6;
    if ( !*v6 )
      return 1LL;
  }
  v18 = 0;
  TileManager = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v7 + 72LL))(v7, &v18);
  if ( TileManager < 0 )
  {
    v10 = 460LL;
    goto LABEL_4;
  }
  if ( !*((_BYTE *)this + 256) || !v18 )
    return 1LL;
  v12 = *((_BYTE *)this + 257);
  *(struct _GUID *)v16 = *a3;
  v13 = (v4 + 1) & (unsigned int)-(v12 != 0);
  LODWORD(v13) = v13 | 0x10000;
  if ( v12 )
    v13 = (v4 + 1) & (unsigned int)-(v12 != 0);
  refreshed = (*(__int64 (__fastcall **)(_QWORD, int *, __int64))(*(_QWORD *)*v6 + 104LL))(*v6, v16, v13);
  if ( refreshed < 0 )
  {
    v15 = 463LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v15,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)refreshed);
    return (unsigned int)refreshed;
  }
  refreshed = SystemSettings::Personalization::LockScreenStatusAppList::RefreshSlots(this);
  if ( refreshed < 0 )
  {
    v15 = 472LL;
    goto LABEL_14;
  }
  return 0LL;
}
