/*
 * XREFs of ?ReleaseNetworkResources@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800516E8
 * Callers:
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180051728 (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CHttpRequest@@QEAA@XZ @ 0x180142EF0 (--1CHttpRequest@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovHttpClient::ReleaseNetworkResources(
        Microsoft::Diagnostics::AsimovHttpClient *this)
{
  CHttpRequest *v1; // rbx

  v1 = (CHttpRequest *)*((_QWORD *)this + 18);
  *((_QWORD *)this + 18) = 0LL;
  if ( v1 )
  {
    CHttpRequest::~CHttpRequest(v1);
    operator delete(v1);
  }
}
