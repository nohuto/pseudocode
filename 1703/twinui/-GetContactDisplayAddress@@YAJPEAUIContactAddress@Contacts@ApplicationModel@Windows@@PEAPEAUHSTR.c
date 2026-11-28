/*
 * XREFs of ?GetContactDisplayAddress@@YAJPEAUIContactAddress@Contacts@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z @ 0x18023AF2C
 * Callers:
 *     ?RuntimeClassInitialize@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact2@345@PEAUHSTRING__@@1PEAUIContactAddress@345@PEAUIShellItem@@PEAUIContactPreferenceManager@2345@@Z @ 0x18023C5CC (-RuntimeClassInitialize@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAAJPE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetContactDisplayAddress(
        Windows::ApplicationModel::Contacts::IContactAddress *pContactAddress,
        HSTRING__ **phstrDisplayAddress)
{
  Windows::ApplicationModel::Contacts::IContactAddress_vtbl *v4; // rax
  int v5; // ebx
  Windows::ApplicationModel::Contacts::IContactAddress_vtbl *v6; // rax
  Windows::ApplicationModel::Contacts::IContactAddress_vtbl *v7; // rax
  Windows::ApplicationModel::Contacts::IContactAddress_vtbl *v8; // rax
  Windows::ApplicationModel::Contacts::IContactAddress_vtbl *v9; // rax
  HSTRING__ *hstr; // rax
  Microsoft::WRL::Wrappers::HString strDisplayAddress; // [rsp+30h] [rbp+10h] BYREF

  *phstrDisplayAddress = 0LL;
  strDisplayAddress.hstr_ = 0LL;
  WindowsDeleteString(0LL);
  v4 = pContactAddress->__vftable;
  strDisplayAddress.hstr_ = 0LL;
  v5 = v4->get_StreetAddress(pContactAddress, &strDisplayAddress.hstr_);
  if ( v5 >= 0 )
  {
    if ( WindowsIsStringEmpty(strDisplayAddress.hstr_) )
    {
      WindowsDeleteString(strDisplayAddress.hstr_);
      v6 = pContactAddress->__vftable;
      strDisplayAddress.hstr_ = 0LL;
      v5 = v6->get_Locality(pContactAddress, &strDisplayAddress.hstr_);
      if ( v5 >= 0 )
      {
        if ( WindowsIsStringEmpty(strDisplayAddress.hstr_) )
        {
          WindowsDeleteString(strDisplayAddress.hstr_);
          v7 = pContactAddress->__vftable;
          strDisplayAddress.hstr_ = 0LL;
          v5 = v7->get_PostalCode(pContactAddress, &strDisplayAddress.hstr_);
          if ( v5 >= 0 )
          {
            if ( WindowsIsStringEmpty(strDisplayAddress.hstr_) )
            {
              WindowsDeleteString(strDisplayAddress.hstr_);
              v8 = pContactAddress->__vftable;
              strDisplayAddress.hstr_ = 0LL;
              v5 = v8->get_Region(pContactAddress, &strDisplayAddress.hstr_);
              if ( v5 >= 0 )
              {
                if ( WindowsIsStringEmpty(strDisplayAddress.hstr_) )
                {
                  WindowsDeleteString(strDisplayAddress.hstr_);
                  v9 = pContactAddress->__vftable;
                  strDisplayAddress.hstr_ = 0LL;
                  v5 = v9->get_Country(pContactAddress, &strDisplayAddress.hstr_);
                }
              }
            }
          }
        }
      }
    }
  }
  hstr = strDisplayAddress.hstr_;
  strDisplayAddress.hstr_ = 0LL;
  *phstrDisplayAddress = hstr;
  WindowsDeleteString(0LL);
  return (unsigned int)v5;
}
