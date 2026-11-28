/*
 * XREFs of ?RaiseNamePropertyChangedEvent@BadgeWindowAccessibility@@AEAAJXZ @ 0x18035ADB4
 * Callers:
 *     ?BadgeWindowHidden@BadgeWindowAccessibility@@UEAAXXZ @ 0x18035AA20 (-BadgeWindowHidden@BadgeWindowAccessibility@@UEAAXXZ.c)
 *     ?BadgeWindowShown@BadgeWindowAccessibility@@UEAAXXZ @ 0x18035AA90 (-BadgeWindowShown@BadgeWindowAccessibility@@UEAAXXZ.c)
 *     ?SetEnterpriseId@BadgeWindowAccessibility@@UEAAJPEBG@Z @ 0x18035AEB0 (-SetEnterpriseId@BadgeWindowAccessibility@@UEAAJPEBG@Z.c)
 *     ?ViewEnterpriseStatusLost@BadgeWindowAccessibility@@UEAAXXZ @ 0x18035AF60 (-ViewEnterpriseStatusLost@BadgeWindowAccessibility@@UEAAXXZ.c)
 * Callees:
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18003680C (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall BadgeWindowAccessibility::RaiseNamePropertyChangedEvent(IRawElementProviderSimple *pProvider)
{
  struct IRawElementProviderSimpleVtbl *lpVtbl; // rcx
  int inited; // eax
  unsigned int v4; // edi
  __int64 v5; // rdx
  struct IRawElementProviderSimpleVtbl *v7; // rcx
  HRESULT v8; // eax
  unsigned __int32 v9; // ebx
  struct tagVARIANT v10; // [rsp+20h] [rbp-19h] BYREF
  struct tagVARIANT v11; // [rsp+38h] [rbp-1h] BYREF
  VARIANT newValue; // [rsp+50h] [rbp+17h] BYREF
  VARIANT oldValue; // [rsp+70h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  if ( LOBYTE(pProvider[6].lpVtbl) )
    lpVtbl = pProvider[10].lpVtbl;
  else
    lpVtbl = pProvider[7].lpVtbl;
  inited = InitVariantFromString((const OLECHAR *)lpVtbl, &v11);
  v4 = inited;
  if ( inited < 0 )
  {
    v5 = 206LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp",
      (const char *)(unsigned int)inited);
    return v4;
  }
  if ( LOBYTE(pProvider[6].lpVtbl) )
    v7 = pProvider[7].lpVtbl;
  else
    v7 = pProvider[10].lpVtbl;
  inited = InitVariantFromString((const OLECHAR *)v7, &v10);
  v4 = inited;
  if ( inited < 0 )
  {
    v5 = 209LL;
    goto LABEL_6;
  }
  newValue = v10;
  oldValue = v11;
  v8 = UiaRaiseAutomationPropertyChangedEvent(pProvider, 30005, &oldValue, &newValue);
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD2,
    (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
