/*
 * XREFs of ?v_GetHandlerCLSID@CImmersiveWindowFactoryBase@@EEAAAEBU_GUID@@XZ @ 0x1800DC050
 * Callers:
 *     ?GetClassForHandler@CWrlLightweightHandlerServer@@UEAAJKPEAXPEAU_GUID@@@Z @ 0x1800DB980 (-GetClassForHandler@CWrlLightweightHandlerServer@@UEAAJKPEAXPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

const struct _GUID *__fastcall CImmersiveWindowFactoryBase::v_GetHandlerCLSID(CImmersiveWindowFactoryBase *this)
{
  return &CLSID_ImmersiveWindowFactoryProxy;
}
