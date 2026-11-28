/*
 * XREFs of ??1CAsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ @ 0x180086184
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovUploader::CAsimovUploader_::_1_::dtor$9 @ 0x1800551B3 (_Microsoft--Diagnostics--CAsimovUploader--CAsimovUploader_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::_CAsimovUploader_::_1_::dtor$8 @ 0x18008650D (_Microsoft--Diagnostics--CAsimovUploader--_CAsimovUploader_--_1_--dtor$8.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18004E3D8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovHttpClient::~CAsimovHttpClient(
        Microsoft::Diagnostics::CAsimovHttpClient *this,
        void *a2)
{
  wil::details *v3; // rcx

  v3 = (wil::details *)*((_QWORD *)this + 17);
  if ( v3 )
    wil::details::CloseHandle(v3, a2);
  std::wstring::_Tidy((_QWORD *)this + 13, 1, 0LL);
  std::wstring::_Tidy((_QWORD *)this + 8, 1, 0LL);
  std::wstring::_Tidy((_QWORD *)this + 4, 1, 0LL);
  std::wstring::_Tidy(this, 1, 0LL);
}
