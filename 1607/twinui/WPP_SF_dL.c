/*
 * XREFs of WPP_SF_dL @ 0x180284D44
 * Callers:
 *     ?VerifyNotElevated@CActivationErrorPopupFactory@@UEAAJK@Z @ 0x180101340 (-VerifyNotElevated@CActivationErrorPopupFactory@@UEAAJK@Z.c)
 *     ?LockAutoRotation@CRotationManagerSync@@UEAAJXZ @ 0x1802981E0 (-LockAutoRotation@CRotationManagerSync@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_dL(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, &v5, 4LL, (__int64 *)va);
}
