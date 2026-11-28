/*
 * XREFs of ??1CSyncSettingsProvider@@UEAA@XZ @ 0x1804C4FFC
 * Callers:
 *     ??_ECSyncSettingsProvider@@UEAAPEAXI@Z @ 0x1804C5060 (--_ECSyncSettingsProvider@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSyncSettingsProvider::~CSyncSettingsProvider(CSyncSettingsProvider *this)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)this + 6);
  *(_QWORD *)this = &CSyncSettingsProvider::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 5) + 96LL))(
      *((_QWORD *)this + 5),
      v1,
      *((unsigned int *)this + 14));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  Windows::Internal::String::~String((HSTRING *)this + 3);
  *((_DWORD *)this + 3) = -1073741823;
}
