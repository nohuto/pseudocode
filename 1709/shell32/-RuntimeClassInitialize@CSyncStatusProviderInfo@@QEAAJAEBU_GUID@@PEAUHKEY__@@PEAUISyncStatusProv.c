/*
 * XREFs of ?RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@@Z @ 0x180011160
 * Callers:
 *     ??$MakeAndInitialize@VCSyncStatusProviderInfo@@UISyncStatusProviderInfo@@AEBU_GUID@@AEAPEAUHKEY__@@AEAPEAUISyncStatusProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUISyncStatusProviderInfo@@AEBU_GUID@@AEAPEAUHKEY__@@AEAPEAUISyncStatusProvider@@@Z @ 0x18000E5F8 (--$MakeAndInitialize@VCSyncStatusProviderInfo@@UISyncStatusProviderInfo@@AEBU_GUID@@AEAPEAUHKEY_.c)
 * Callees:
 *     ?SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z @ 0x180011018 (-SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     SHCreateFilterFromFullText @ 0x18018E850 (SHCreateFilterFromFullText.c)
 *     McTemplateU0jzzzq @ 0x1804C5E3C (McTemplateU0jzzzq.c)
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
  _QWORD v11[9]; // [rsp+40h] [rbp-48h] BYREF

  this[4] = *a2;
  v7 = CSyncStatusProviderInfo::SetProvider((CSyncStatusProviderInfo *)this, a4);
  if ( v7 >= 0 )
  {
    SHLoadRegUIStringW(a3, L"FriendlyName", &this[5], 260LL);
    SHLoadRegUIStringW(a3, L"Description", this[37].Data4, 260LL);
    if ( (int)SHLoadRegUIStringW(a3, L"AppliesTo", &this[70], 260LL) >= 0 )
    {
      v11[0] = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v11);
      v7 = SHCreateFilterFromFullText(
             &PKEY_FullText,
             &this[70],
             &this[70],
             &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
             v11);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v11);
    }
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(struct ISyncStatusProvider *, unsigned __int8 *))(*(_QWORD *)a4 + 24LL))(
             a4,
             this[102].Data4);
      if ( v7 >= 0 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0jzzzq(
          v9,
          v8,
          (_DWORD)this + 64,
          (_DWORD)this + 80,
          (__int64)this[37].Data4,
          (__int64)&this[70],
          *(_DWORD *)this[102].Data4);
    }
  }
  return (unsigned int)v7;
}
