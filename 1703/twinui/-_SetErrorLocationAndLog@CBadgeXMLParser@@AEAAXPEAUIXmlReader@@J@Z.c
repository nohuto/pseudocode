/*
 * XREFs of ?_SetErrorLocationAndLog@CBadgeXMLParser@@AEAAXPEAUIXmlReader@@J@Z @ 0x1802E3130
 * Callers:
 *     ?_ParseXML@CBadgeXMLParser@@AEAAJPEAUIStream@@@Z @ 0x180185DD8 (-_ParseXML@CBadgeXMLParser@@AEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Template_zqqzdd @ 0x1802E3258 (Template_zqqzdd.c)
 *     ?GetNotificationID@CBadgeMetadata@@UEAAJPEAI@Z @ 0x1802E3440 (-GetNotificationID@CBadgeMetadata@@UEAAJPEAI@Z.c)
 */

void __fastcall CBadgeXMLParser::_SetErrorLocationAndLog(
        CBadgeXMLParser *this,
        IXmlReader *pReader,
        unsigned int hrError)
{
  CBadgeMetadata *ptr; // rcx
  const _EVENT_DESCRIPTOR *v7; // rdx
  unsigned __int64 v8; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppID; // [rsp+40h] [rbp-20h] BYREF
  unsigned int uiLine; // [rsp+90h] [rbp+30h] BYREF
  unsigned int uiCharacter; // [rsp+98h] [rbp+38h] BYREF
  const wchar_t *pszNodeName; // [rsp+A8h] [rbp+48h] BYREF

  pszNodeName = L"*UNKNOWN*";
  if ( pReader )
  {
    this->_iErrorLine = -1;
    this->_iErrorCharacter = -1;
    if ( pReader->GetLineNumber(pReader, &uiLine) >= 0 )
      this->_iErrorLine = uiLine;
    if ( pReader->GetLinePosition(pReader, &uiCharacter) >= 0 )
      this->_iErrorCharacter = uiCharacter;
    pReader->GetLocalName(pReader, &pszNodeName, 0LL);
  }
  memset(&spszAppID, 0, sizeof(spszAppID));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppID);
  ptr = this->_spBadgeMetadata.ptr_;
  spszAppID._cchStringData = -1LL;
  spszAppID._cchStringDataCapacity = -1LL;
  SHStrDupW(ptr->_spszAppID._psz, &spszAppID._pszStringData);
  CBadgeMetadata::GetNotificationID(
    (CBadgeMetadata *)&this->_spBadgeMetadata.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileBadgeMetadata,Microsoft::WRL::Details::Nil>,1,0>,
    &uiLine);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x20) != 0 )
    Template_zqqzdd(
      v8,
      v7,
      spszAppID._pszStringData,
      uiLine,
      hrError,
      pszNodeName,
      this->_iErrorLine,
      this->_iErrorCharacter);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppID);
}
