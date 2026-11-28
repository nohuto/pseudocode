/*
 * XREFs of ?v_SetDesiredPosition_OnBeforePositionWindow@LegacyViewWrapper@@EEAAX_N0@Z @ 0x1800CB540
 * Callers:
 *     ?SetDesiredPosition@ViewWrapperBase@@AEAAXHHHHW4PositioningTypeFlags@@PEBUAPPLICATION_VIEW_DATA@@@Z @ 0x18011E120 (-SetDesiredPosition@ViewWrapperBase@@AEAAXHHHHW4PositioningTypeFlags@@PEBUAPPLICATION_VIEW_DATA@.c)
 * Callees:
 *     ?SendViewStateToWindow@LegacyViewWrapper@@AEAAX_N@Z @ 0x1800CB148 (-SendViewStateToWindow@LegacyViewWrapper@@AEAAX_N@Z.c)
 */

void __fastcall LegacyViewWrapper::v_SetDesiredPosition_OnBeforePositionWindow(
        LegacyViewWrapper *this,
        char a2,
        char a3)
{
  if ( a3 )
    LegacyViewWrapper::SendViewStateToWindow((LegacyViewWrapper *)((char *)this - 8), a2 == 0);
}
