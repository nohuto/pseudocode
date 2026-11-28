/*
 * XREFs of ?GetCoverWindow@ChromeManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180427290
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ChromeManager::GetCoverWindow(ChromeManager *this, const _GUID *riid, void **ppv)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = this->_spunkSite.ptr_->QueryInterface(this->_spunkSite.ptr_, riid, ppv);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x60u, "shell\\twinui\\tabletmode\\lib\\chromemanager.cpp", v3);
  return v4;
}
