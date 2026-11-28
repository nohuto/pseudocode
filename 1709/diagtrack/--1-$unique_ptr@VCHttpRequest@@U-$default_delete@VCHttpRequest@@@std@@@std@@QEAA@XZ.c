/*
 * XREFs of ??1?$unique_ptr@VCHttpRequest@@U?$default_delete@VCHttpRequest@@@std@@@std@@QEAA@XZ @ 0x18004FF50
 * Callers:
 *     _Microsoft::Diagnostics::AsimovHttpClient::AsimovHttpClient_::_1_::dtor$5 @ 0x18004F44C (_Microsoft--Diagnostics--AsimovHttpClient--AsimovHttpClient_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::_AsimovHttpClient_::_1_::dtor$5 @ 0x1800501A2 (_Microsoft--Diagnostics--AsimovHttpClient--_AsimovHttpClient_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::AsimovHttpClient_::_1_::dtor$5_0 @ 0x180053215 (_Microsoft--Diagnostics--AsimovHttpClient--AsimovHttpClient_--_1_--dtor$5_0.c)
 *     _Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_1_::dtor$15 @ 0x18008A76B (_Microsoft--Diagnostics--SettingsManager--PerformNamespaceDownload_--_1_--dtor$15.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CHttpRequest@@QEAA@XZ @ 0x180142EF0 (--1CHttpRequest@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::unique_ptr<CHttpRequest>::~unique_ptr<CHttpRequest>(CHttpRequest **a1)
{
  CHttpRequest *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    CHttpRequest::~CHttpRequest(*a1);
    operator delete(v1);
  }
}
