/*
 * XREFs of ?RaisePropertyChangeNotification@JointResizeAcc@@AEAAXH@Z @ 0x1803DC524
 * Callers:
 *     ?UpdateDrag@JointResizeAcc@@UEAAXPEAUIApplicationView@@0@Z @ 0x1803DC660 (-UpdateDrag@JointResizeAcc@@UEAAXPEAUIApplicationView@@0@Z.c)
 * Callees:
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18003680C (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 */

void __fastcall JointResizeAcc::RaisePropertyChangeNotification(IRawElementProviderSimple *pProvider, PROPERTYID id)
{
  const WCHAR *v4; // rcx
  int inited; // eax
  __int128 v6; // xmm0
  struct IRawElementProviderSimpleVtbl *v7; // xmm1_8
  const OLECHAR *lpVtbl; // rcx
  VARIANT pvar; // [rsp+20h] [rbp-60h] BYREF
  VARIANT newValue; // [rsp+40h] [rbp-40h] BYREF
  VARIANT oldValue; // [rsp+60h] [rbp-20h] BYREF
  PCWSTR prgsz; // [rsp+A0h] [rbp+20h] BYREF

  pvar.vt = 0;
  if ( id == 30139 )
  {
    lpVtbl = &pszDefault;
    if ( pProvider[12].lpVtbl )
      lpVtbl = (const OLECHAR *)pProvider[12].lpVtbl;
    inited = InitVariantFromString(lpVtbl, &pvar);
  }
  else
  {
    if ( id != 30140 )
      goto LABEL_8;
    v4 = &pszDefault;
    if ( pProvider[12].lpVtbl )
      v4 = (const WCHAR *)pProvider[12].lpVtbl;
    prgsz = v4;
    inited = InitVariantFromStringArray(&prgsz, 1u, &pvar);
  }
  if ( inited >= 0 )
  {
    *(_OWORD *)&newValue.vt = *(_OWORD *)&pvar.vt;
    v6 = *(_OWORD *)&pProvider[6].lpVtbl;
    newValue.pRecInfo = pvar.pRecInfo;
    v7 = pProvider[8].lpVtbl;
    *(_OWORD *)&oldValue.vt = v6;
    oldValue.pRecInfo = (IRecordInfo *)v7;
    UiaRaiseAutomationPropertyChangedEvent(pProvider, id, &oldValue, &newValue);
  }
LABEL_8:
  VariantClear(&pvar);
}
