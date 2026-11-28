/*
 * XREFs of _CServiceModule::_SetServiceTypeAutoStart_::_1_::dtor$1 @ 0x18000FF88
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CServiceModule::_SetServiceTypeAutoStart_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Scope<SC_HANDLE__ *,ScopedServiceHandlePolicy>::~Scope<SC_HANDLE__ *,ScopedServiceHandlePolicy>(a2 + 176);
}
