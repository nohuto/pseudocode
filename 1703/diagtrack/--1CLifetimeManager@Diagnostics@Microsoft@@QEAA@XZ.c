/*
 * XREFs of ??1CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078290
 * Callers:
 *     _dynamic_atexit_destructor_for__gs_lifetimeManager__ @ 0x180095860 (_dynamic_atexit_destructor_for__gs_lifetimeManager__.c)
 * Callees:
 *     ?_Tidy@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800035EC (-_Tidy@-$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VCAsimovSyntheticEven.c)
 *     ?_Tidy@?$vector@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@AEAAXXZ @ 0x18000DCB0 (-_Tidy@-$vector@U-$pair@PEBDV-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6A.c)
 *     ??1CBlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E3064 (--1CBlackBox@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     Pdcv2ActivationClientUnregister @ 0x180169458 (Pdcv2ActivationClientUnregister.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CLifetimeManager::~CLifetimeManager(
        Microsoft::Diagnostics::CLifetimeManager *this)
{
  std::vector<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::_Tidy((__int64)&xmmword_18024C5D8 + 8);
  if ( P )
    Pdcv2ActivationClientUnregister(P);
  if ( (unsigned __int64)*(&xmmword_18024C4E8 + 1) - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(*(&xmmword_18024C4E8 + 1));
  if ( (unsigned __int64)(*((_QWORD *)&xmmword_18024C4D8 + 1) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(*((HANDLE *)&xmmword_18024C4D8 + 1));
  if ( (unsigned __int64)*(&xmmword_18024C4C8 + 1) - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(*(&xmmword_18024C4C8 + 1));
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  if ( hLibModule )
    FreeLibrary(hLibModule);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_18024C440);
  if ( qword_18024C420 )
    FreeLibrary(qword_18024C420);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_18024C3D0);
  Microsoft::Diagnostics::CBlackBox::~CBlackBox((Microsoft::Diagnostics::CBlackBox *)&qword_18024C300);
  std::vector<Microsoft::Diagnostics::CAsimovSyntheticEvent>::_Tidy((void **)&xmmword_18024C2E8);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_18024C298);
}
