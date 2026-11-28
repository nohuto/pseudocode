/*
 * XREFs of ??1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180002BF0
 * Callers:
 *     _dynamic_atexit_destructor_for__gs_lifetimeManager__ @ 0x180028240 (_dynamic_atexit_destructor_for__gs_lifetimeManager__.c)
 * Callees:
 *     ?_Tidy@?$vector@UTimerEventData@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimerEventData@BlackBox@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180003750 (-_Tidy@-$vector@UTimerEventData@BlackBox@Diagnostics@Microsoft@@V-$allocator@UTimerEventData@Bla.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Tidy@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18000500C (-_Tidy@-$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VAsimovSyntheticEvent@.c)
 *     ?_Tidy@?$vector@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@AEAAXXZ @ 0x180005040 (-_Tidy@-$vector@U-$pair@PEBDV-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6A.c)
 *     Pdcv2ActivationClientUnregister @ 0x180153084 (Pdcv2ActivationClientUnregister.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::LifetimeManager::~LifetimeManager(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  std::vector<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::_Tidy((char *)&xmmword_18026EBB0 + 8);
  if ( *(&xmmword_18026EB88 + 1) )
    Pdcv2ActivationClientUnregister(*(&xmmword_18026EB88 + 1));
  if ( (unsigned __int64)*(&xmmword_18026EAB8 + 1) - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(*(&xmmword_18026EAB8 + 1));
  if ( (unsigned __int64)(*((_QWORD *)&xmmword_18026EAA8 + 1) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(*((HANDLE *)&xmmword_18026EAA8 + 1));
  if ( (unsigned __int64)*(&xmmword_18026EA98 + 1) - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(*(&xmmword_18026EA98 + 1));
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  if ( hLibModule )
    FreeLibrary(hLibModule);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_18026E9E8);
  if ( hModule )
    FreeLibrary(hModule);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_18026E978);
  std::vector<Microsoft::Diagnostics::BlackBox::TimerEventData>::_Tidy(&unk_18026E960);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_18026E908);
  if ( xmmword_18026E8E8 )
  {
    std::_Deallocate(xmmword_18026E8E8, (qword_18026E8F8 - (__int64)xmmword_18026E8E8) / 40, 0x28uLL);
    *(_OWORD *)&xmmword_18026E8E8 = 0LL;
    qword_18026E8F8 = 0LL;
  }
  if ( xmmword_18026E8C8 )
  {
    std::_Deallocate(xmmword_18026E8C8, (qword_18026E8D8 - (__int64)xmmword_18026E8C8) / 40, 0x28uLL);
    *(_OWORD *)&xmmword_18026E8C8 = 0LL;
    qword_18026E8D8 = 0LL;
  }
  if ( xmmword_18026E8A8 )
  {
    std::_Deallocate(xmmword_18026E8A8, (qword_18026E8B8 - xmmword_18026E8A8) / 48, 0x30uLL);
    xmmword_18026E8A8 = 0LL;
    qword_18026E8B8 = 0LL;
  }
  std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy(&xmmword_18026E890);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_18026E840);
}
