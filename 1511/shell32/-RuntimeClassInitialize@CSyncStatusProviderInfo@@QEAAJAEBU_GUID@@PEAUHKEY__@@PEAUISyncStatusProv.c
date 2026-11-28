/*
 * XREFs of ?RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@@Z @ 0x18002C3A8
 * Callers:
 *     ??$MakeAndInitialize@VCSyncStatusProviderInfo@@UISyncStatusProviderInfo@@AEBU_GUID@@AEAPEAUHKEY__@@AEAPEAUISyncStatusProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUISyncStatusProviderInfo@@AEBU_GUID@@AEAPEAUHKEY__@@AEAPEAUISyncStatusProvider@@@Z @ 0x180013B90 (--$MakeAndInitialize@VCSyncStatusProviderInfo@@UISyncStatusProviderInfo@@AEBU_GUID@@AEAPEAUHKEY_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z @ 0x18002C174 (-SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateFilterFromFullText @ 0x1802467E0 (SHCreateFilterFromFullText.c)
 *     Template_jzzzq @ 0x180584BD8 (Template_jzzzq.c)
 */

__int64 __fastcall CSyncStatusProviderInfo::RuntimeClassInitialize(
        struct _GUID *this,
        const struct _GUID *a2,
        HKEY a3,
        struct ISyncStatusProvider *a4)
{
  int v7; // ebx
  int v8; // edx
  int v9; // ecx
  __int64 v11[9]; // [rsp+40h] [rbp-48h] BYREF

  this[3] = *a2;
  v7 = CSyncStatusProviderInfo::SetProvider((CSyncStatusProviderInfo *)this, a4);
  if ( v7 >= 0 )
  {
    SHLoadRegUIStringW(a3, L"FriendlyName", &this[4], 260LL);
    SHLoadRegUIStringW(a3, L"Description", this[36].Data4, 260LL);
    if ( (int)SHLoadRegUIStringW(a3, L"AppliesTo", &this[69], 260LL) >= 0 )
    {
      v11[0] = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v11);
      v7 = SHCreateFilterFromFullText(
             &PKEY_FullText,
             &this[69],
             &this[69],
             &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
             v11);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v11);
    }
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(struct ISyncStatusProvider *, unsigned __int8 *))(*(_QWORD *)a4 + 24LL))(
             a4,
             this[101].Data4);
      if ( v7 >= 0 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        Template_jzzzq(
          v9,
          v8,
          (_DWORD)this + 48,
          (_DWORD)this + 64,
          (__int64)this[36].Data4,
          (__int64)&this[69],
          *(_DWORD *)this[101].Data4);
    }
  }
  return (unsigned int)v7;
}
