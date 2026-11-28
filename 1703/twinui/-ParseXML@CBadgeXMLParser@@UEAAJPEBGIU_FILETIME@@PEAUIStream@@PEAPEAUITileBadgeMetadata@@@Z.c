/*
 * XREFs of ?ParseXML@CBadgeXMLParser@@UEAAJPEBGIU_FILETIME@@PEAUIStream@@PEAPEAUITileBadgeMetadata@@@Z @ 0x1800FDD80
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057230 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UISettingsProvider@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180075920 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UISettingsProv.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_ParseXML@CBadgeXMLParser@@AEAAJPEAUIStream@@@Z @ 0x180185DD8 (-_ParseXML@CBadgeXMLParser@@AEAAJPEAUIStream@@@Z.c)
 *     Template_zq @ 0x1801B0FD8 (Template_zq.c)
 *     ??$Make@VCBadgeMetadata@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBadgeMetadata@@@12@XZ @ 0x1802E2A88 (--$Make@VCBadgeMetadata@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCBadgeMetadata@@@12@XZ.c)
 */

__int64 __fastcall CBadgeXMLParser::ParseXML(
        CBadgeXMLParser *this,
        const wchar_t *pszAppID,
        int uiNotificationID,
        _FILETIME ftExpiry,
        IStream *pStreamXML,
        Microsoft::WRL::FtmBase **ppBadgeMetadata)
{
  CBadgeXMLParser *v9; // rsi
  Microsoft::WRL::FtmBase **v10; // r14
  int CanCastTo; // edi
  bool v12; // zf
  IStream *v13; // rdx
  Microsoft::WRL::ComPtr<CBadgeMetadata> *v15; // rax
  CBadgeMetadata *ptr; // rdx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v17; // rcx
  CBadgeMetadata *v18; // rdi
  Microsoft::WRL::FtmBase *v19; // r11
  Microsoft::WRL::FtmBase *v20; // r11
  char v21; // [rsp+50h] [rbp+8h] BYREF

  v9 = this;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_zq((unsigned __int64)this, &ImmersiveShell_Badge_ParseXML_Start, pszAppID, uiNotificationID);
  v10 = ppBadgeMetadata;
  CanCastTo = -2147024809;
  v12 = pStreamXML == 0LL;
  *ppBadgeMetadata = 0LL;
  if ( !v12 )
    CanCastTo = 0;
  v9->_iErrorLine = -1;
  v9->_iErrorCharacter = -1;
  if ( !v12 )
  {
    v15 = Microsoft::WRL::Details::Make<CBadgeMetadata>((Microsoft::WRL::ComPtr<CBadgeMetadata> *)&ppBadgeMetadata);
    ptr = 0LL;
    if ( &v21 != (char *)v15 )
    {
      ptr = v15->ptr_;
      v15->ptr_ = 0LL;
    }
    v17 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v9->_spBadgeMetadata.ptr_;
    v9->_spBadgeMetadata.ptr_ = ptr;
    if ( v17 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ISettingsProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v17);
    this = (CBadgeXMLParser *)ppBadgeMetadata;
    if ( ppBadgeMetadata )
    {
      ppBadgeMetadata = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ISettingsProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this);
    }
    v18 = v9->_spBadgeMetadata.ptr_;
    if ( !v18 )
    {
      CanCastTo = -2147024882;
      goto LABEL_9;
    }
    CoTaskMemFree(v18->_spszAppID._psz);
    CanCastTo = SHStrDupW(pszAppID, &v18->_spszAppID._psz);
    if ( CanCastTo >= 0 )
    {
      v13 = pStreamXML;
      v9->_spBadgeMetadata.ptr_->_ftExpiry = ftExpiry;
      v9->_spBadgeMetadata.ptr_->_uiNotificationID = uiNotificationID;
      CanCastTo = CBadgeXMLParser::_ParseXML(v9, v13);
      if ( CanCastTo >= 0 )
      {
        *v10 = 0LL;
        if ( !InlineIsEqualGUID(&GUID_2e56ffa6_f16f_4846_8f07_450bb0032fb9, &GUID_00000000_0000_0000_c000_000000000046) )
        {
          CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(v19, &GUID_2e56ffa6_f16f_4846_8f07_450bb0032fb9, v10);
          if ( CanCastTo < 0 )
          {
            if ( !InlineIsEqualGUID(
                    &GUID_2e56ffa6_f16f_4846_8f07_450bb0032fb9,
                    &GUID_2e56ffa6_f16f_4846_8f07_450bb0032fb9) )
            {
              CanCastTo = -2147467262;
              goto LABEL_9;
            }
            CanCastTo = 0;
            *v10 = v20 + 1;
          }
          (*v10)->AddRef(*v10);
          goto LABEL_9;
        }
        *v10 = v19;
        v19->AddRef(v19);
        CanCastTo = 0;
      }
    }
  }
LABEL_9:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_zq((unsigned __int64)this, &ImmersiveShell_Badge_ParseXML_Stop, pszAppID, uiNotificationID);
  return (unsigned int)CanCastTo;
}
