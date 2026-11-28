/*
 * XREFs of ??1CAsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ @ 0x180004314
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovUploader::_CAsimovUploader_::_1_::dtor$4 @ 0x18008D1E0 (_Microsoft--Diagnostics--CAsimovUploader--_CAsimovUploader_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::CAsimovUploader_::_1_::dtor$4 @ 0x18008F28C (_Microsoft--Diagnostics--CAsimovUploader--CAsimovUploader_--_1_--dtor$4.c)
 * Callees:
 *     ?Close@?$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800032E4 (-Close@-$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovHttpClient::~CAsimovHttpClient(
        Microsoft::Diagnostics::CAsimovHttpClient *this)
{
  _QWORD *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx

  v2 = (_QWORD *)((char *)this + 136);
  *v2 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)v2);
  LOBYTE(v3) = 1;
  std::wstring::_Tidy((char *)this + 104, v3, 0LL);
  LOBYTE(v4) = 1;
  std::wstring::_Tidy((char *)this + 64, v4, 0LL);
  LOBYTE(v5) = 1;
  std::wstring::_Tidy((char *)this + 32, v5, 0LL);
  LOBYTE(v6) = 1;
  std::wstring::_Tidy(this, v6, 0LL);
}
