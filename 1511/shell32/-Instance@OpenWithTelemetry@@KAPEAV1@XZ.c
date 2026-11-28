/*
 * XREFs of ?Instance@OpenWithTelemetry@@KAPEAV1@XZ @ 0x1800AE1DC
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x18008F780 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 *     ??$?0AEAY0BAE@GAEAPEBGAEAW4ASSOCIATIONTYPE@@AEAW4ASSOCIATIONLEVEL@@@QueryCurrentDefaultActivity@OpenWithTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAY0BAE@GAEAPEBGAEAW4ASSOCIATIONTYPE@@AEAW4ASSOCIATIONLEVEL@@@Z @ 0x1800AE118 (--$-0AEAY0BAE@GAEAPEBGAEAW4ASSOCIATIONTYPE@@AEAW4ASSOCIATIONLEVEL@@@QueryCurrentDefaultActivity@.c)
 *     ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x1800B7F90 (-QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z.c)
 *     ??$Start@AEAY0BAE@GAEAY0BAE@GQEBGAEBH@SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@SA?AV01@AEAY0BAE@G0$$QEBQEBGAEBH@Z @ 0x180228C68 (--$Start@AEAY0BAE@GAEAY0BAE@GQEBGAEBH@SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@SA.c)
 *     SHOpenWithDialog @ 0x18022A380 (SHOpenWithDialog.c)
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x180293DE0 (-ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ.c)
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803BD3C0 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 *     ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803BD950 (-InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@0@Z @ 0x1803DF900 (-IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV-$CCoSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@I.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x1803DF9F0 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ?Create@OpenWithTelemetry@@IEAAXXZ @ 0x1800CBC48 (-Create@OpenWithTelemetry@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     atexit @ 0x18016635C (atexit.c)
 */

struct OpenWithTelemetry *OpenWithTelemetry::Instance(void)
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  if ( (`OpenWithTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `OpenWithTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`OpenWithTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`OpenWithTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_18070B3B0;
    qword_18070B3B0[0] = &Shell32Logging::`vftable';
    OpenWithTelemetry::Create((OpenWithTelemetry *)qword_18070B3B0);
    InitOnceComplete(&`OpenWithTelemetry::Instance'::`2'::wrapper, 0, qword_18070B3B0);
  }
  return (struct OpenWithTelemetry *)Context;
}
