/*
 * XREFs of ??1EndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x180086694
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovUploader::CAsimovUploader_::_1_::dtor$11 @ 0x1800551D9 (_Microsoft--Diagnostics--CAsimovUploader--CAsimovUploader_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::_CAsimovUploader_::_1_::dtor$10 @ 0x180086533 (_Microsoft--Diagnostics--CAsimovUploader--_CAsimovUploader_--_1_--dtor$10.c)
 * Callees:
 *     ??1?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x18000F3F4 (--1-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::EndpointConfig::~EndpointConfig(
        Microsoft::Diagnostics::EndpointConfig *this,
        void *a2)
{
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::~CDynamicConfig<std::wstring>(
    (Microsoft::Diagnostics::EndpointConfig *)((char *)this + 144),
    a2);
  std::wstring::_Tidy((_QWORD *)this + 14, 1, 0LL);
  std::wstring::_Tidy((_QWORD *)this + 10, 1, 0LL);
  _Mtx_destroy_in_situ(this);
}
