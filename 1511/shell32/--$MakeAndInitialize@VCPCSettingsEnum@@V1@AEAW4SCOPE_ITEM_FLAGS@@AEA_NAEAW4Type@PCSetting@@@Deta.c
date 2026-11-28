/*
 * XREFs of ??$MakeAndInitialize@VCPCSettingsEnum@@V1@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Details@WRL@Microsoft@@YAJPEAPEAVCPCSettingsEnum@@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Z @ 0x180010A70
 * Callers:
 *     ?_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUISearchFolderItemFactory@@PEAPEAUIEnumIDList@@@Z @ 0x180039934 (-_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCPCSettingsEnum@@@WRL@Microsoft@@IEAAKXZ @ 0x180020B64 (-InternalRelease@-$ComPtr@VCPCSettingsEnum@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CPCSettingsEnum@@QEAA@XZ @ 0x180021A2C (--0CPCSettingsEnum@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VSettingsEnvironment@Environment@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180046F0C (-InternalRelease@-$ComPtr@VSettingsEnvironment@Environment@SystemSettings@@@WRL@Microsoft@@IEAAK.c)
 *     ?GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z @ 0x180046F54 (-GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPCSettingsEnum,CPCSettingsEnum,enum SCOPE_ITEM_FLAGS &,bool &,enum PCSetting::Type &>(
        CPCSettingsEnum **a1,
        int *a2,
        char *a3,
        _DWORD *a4)
{
  unsigned int v4; // esi
  CPCSettingsEnum *v9; // rax
  CPCSettingsEnum *v10; // rdi
  char v11; // r8
  int v12; // edx
  struct SystemSettings::Environment::SettingsEnvironment **v13; // rdx
  CPCSettingsEnum *v15; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  *a1 = 0LL;
  v15 = 0LL;
  v9 = (CPCSettingsEnum *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = CPCSettingsEnum::CPCSettingsEnum(v9);
    v11 = *a3;
    v12 = *a2;
    *((_DWORD *)v10 + 14) = *a4;
    v15 = v10;
    *((_DWORD *)v10 + 13) = v12;
    *((_BYTE *)v10 + 60) = v11;
    Microsoft::WRL::ComPtr<SystemSettings::Environment::SettingsEnvironment>::InternalRelease((char *)v10 + 64);
    SystemSettings::Environment::GetSettingsEnvironment((struct IInspectable **)v10 + 8, v13);
    (*(void (__fastcall **)(CPCSettingsEnum *))(*(_QWORD *)v10 + 8LL))(v10);
    *a1 = v10;
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CPCSettingsEnum>::InternalRelease(&v15);
  return v4;
}
