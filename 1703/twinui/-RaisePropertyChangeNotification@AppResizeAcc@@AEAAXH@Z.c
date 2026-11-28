/*
 * XREFs of ?RaisePropertyChangeNotification@AppResizeAcc@@AEAAXH@Z @ 0x1804714F0
 * Callers:
 *     ?SetDropEffect@AppResizeAcc@@UEAAXPEBG@Z @ 0x180471760 (-SetDropEffect@AppResizeAcc@@UEAAXPEBG@Z.c)
 * Callees:
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18025DEAC (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?AddPendingNotification@AppResizeAcc@@AEAAJHAEBUtagVARIANT@@@Z @ 0x180470FF0 (-AddPendingNotification@AppResizeAcc@@AEAAJHAEBUtagVARIANT@@@Z.c)
 */

void __fastcall AppResizeAcc::RaisePropertyChangeNotification(AppResizeAcc *this, int propertyId)
{
  wchar_t *v4; // rcx
  int inited; // eax
  wchar_t *pszStringData; // rcx
  tagVARIANT var; // [rsp+20h] [rbp-28h] BYREF
  const wchar_t *dropEffect; // [rsp+60h] [rbp+18h] BYREF

  VariantInit(&var);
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
      return;
    v4 = (wchar_t *)pszStatus;
    if ( this->m_dropEffect._pszStringData )
      v4 = this->m_dropEffect._pszStringData;
    dropEffect = v4;
    inited = InitVariantFromStringArray(&dropEffect, 1u, &var);
  }
  if ( inited >= 0 && (int)AppResizeAcc::AddPendingNotification(this, propertyId, &var) < 0 )
    VariantClear(&var);
}
