/*
 * XREFs of ?RaisePropertyChangeNotification@JointResizeAcc@@AEAAXH@Z @ 0x1802D63E8
 * Callers:
 *     ?UpdateDrag@JointResizeAcc@@UEAAXPEAUIApplicationView@@0@Z @ 0x1802D6500 (-UpdateDrag@JointResizeAcc@@UEAAXPEAUIApplicationView@@0@Z.c)
 * Callees:
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18025DEAC (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 */

void __fastcall JointResizeAcc::RaisePropertyChangeNotification(JointResizeAcc *this, PROPERTYID propertyId)
{
  wchar_t *v4; // rcx
  int inited; // eax
  $CA3210F8C79437B5D3BCB10C00B4AEAF v6; // xmm0
  IRecordInfo *pRecInfo; // xmm1_8
  wchar_t *pszStringData; // rcx
  wil::Variant var; // [rsp+20h] [rbp-60h] BYREF
  VARIANT newValue; // [rsp+40h] [rbp-40h] BYREF
  VARIANT oldValue; // [rsp+60h] [rbp-20h] BYREF
  const wchar_t *dropEffect; // [rsp+A0h] [rbp+20h] BYREF

  var.vt = 0;
  if ( propertyId == 30139 )
  {
    pszStringData = (wchar_t *)pszStatus;
    if ( this->m_dropEffect._pszStringData )
      pszStringData = this->m_dropEffect._pszStringData;
    inited = InitVariantFromString(pszStringData, &var);
  }
  else
  {
    if ( propertyId != 30140 )
      goto LABEL_8;
    v4 = (wchar_t *)pszStatus;
    if ( this->m_dropEffect._pszStringData )
      v4 = this->m_dropEffect._pszStringData;
    dropEffect = v4;
    inited = InitVariantFromStringArray(&dropEffect, 1u, &var);
  }
  if ( inited >= 0 )
  {
    newValue.0 = var.0;
    v6 = this->m_emptyVariant.0;
    newValue.pRecInfo = var.pRecInfo;
    pRecInfo = this->m_emptyVariant.pRecInfo;
    oldValue.0 = v6;
    oldValue.pRecInfo = pRecInfo;
    UiaRaiseAutomationPropertyChangedEvent(this, propertyId, &oldValue, &newValue);
  }
LABEL_8:
  VariantClear(&var);
}
