/*
 * XREFs of ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z @ 0x1804BDDD0
 * Callers:
 *     ?RefreshUsageData@CExtensionListItem@@UEAAJXZ @ 0x1804BCF50 (-RefreshUsageData@CExtensionListItem@@UEAAJXZ.c)
 *     ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ @ 0x1804BD58C (-_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z @ 0x18019DB48 (-UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z.c)
 *     ?UAQueryEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x1804BD394 (-UAQueryEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 */

__int64 __fastcall CExtensionListItem::_GetMFURank(CExtensionListItem *this, long double *pdbRank)
{
  Windows::Foundation::IExtensionRegistration *ptr; // rcx
  int v5; // ebx
  const wchar_t *StringRawBuffer; // rax
  Windows::Foundation::IExtensionRegistration *v7; // rcx
  const wchar_t *v8; // rax
  Windows::Internal::String strExtensionId; // [rsp+20h] [rbp-50h] BYREF
  Windows::Internal::String strContractID; // [rsp+28h] [rbp-48h] BYREF
  tagUEMINFO uai; // [rsp+30h] [rbp-40h] BYREF
  _GUID guidUAIID; // [rsp+58h] [rbp-18h] BYREF

  strContractID._hstring = 0LL;
  ptr = this->_spExtReg.ptr_;
  *pdbRank = 0.0;
  v5 = ptr->get_ContractId(ptr, &strContractID._hstring);
  if ( v5 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(strContractID._hstring, 0LL);
    if ( (int)UAGetLoggerIDByContractID(StringRawBuffer, &guidUAIID) >= 0 )
    {
      v7 = this->_spExtReg.ptr_;
      strExtensionId._hstring = 0LL;
      v5 = v7->get_ExtensionId(v7, &strExtensionId._hstring);
      if ( v5 >= 0 )
      {
        uai.cbSize = 36;
        memset_0(&uai.dwMask, 0, 0x20uLL);
        uai.dwMask = 16;
        v8 = WindowsGetStringRawBuffer(strExtensionId._hstring, 0LL);
        if ( (int)UAQueryEntry(&guidUAIID, v8, &uai) >= 0 )
          *pdbRank = uai.R;
      }
      if ( strExtensionId._hstring )
        WindowsDeleteString(strExtensionId._hstring);
    }
  }
  if ( strContractID._hstring )
    WindowsDeleteString(strContractID._hstring);
  return (unsigned int)v5;
}
