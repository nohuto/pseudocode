/*
 * XREFs of ?_IsRecorderSupportedForImapiOperation@CCDBurn@@CAJPEAUIDiscFormat2@@PEAUIDiscRecorder2@@PEAH@Z @ 0x180235354
 * Callers:
 *     ?_DriveAndMediaSupportErase@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAH@Z @ 0x180230CB8 (-_DriveAndMediaSupportErase@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAH@Z.c)
 *     ?_GetDiscRecorderInfo@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAKPEAH@Z @ 0x18023324C (-_GetDiscRecorderInfo@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAKPEAH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CCDBurn::_IsRecorderSupportedForImapiOperation(
        struct IDiscFormat2 *a1,
        struct IDiscRecorder2 *a2,
        int *a3)
{
  struct IDiscFormat2Vtbl *lpVtbl; // rax
  __int64 result; // rax
  BOOL SecuritySet; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0;
  lpVtbl = a1->lpVtbl;
  LOWORD(SecuritySet) = 0;
  result = ((__int64 (__fastcall *)(struct IDiscFormat2 *, struct IDiscRecorder2 *, BOOL *))lpVtbl->IsRecorderSupported)(
             a1,
             a2,
             &SecuritySet);
  if ( (int)result >= 0 && SecuritySet == 0xFFFF )
    *a3 = 1;
  return result;
}
