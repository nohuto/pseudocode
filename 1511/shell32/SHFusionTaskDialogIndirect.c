/*
 * XREFs of SHFusionTaskDialogIndirect @ 0x180565088
 * Callers:
 *     ?TaskDialog_Logoff@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z @ 0x18022859C (-TaskDialog_Logoff@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z.c)
 *     ?TaskDialog_Restart@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z @ 0x180228680 (-TaskDialog_Restart@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z.c)
 *     ?TaskDialog_Shutdown@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z @ 0x18022875C (-TaskDialog_Shutdown@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z.c)
 *     ?Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z @ 0x18024B510 (-Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_OnInUseQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z @ 0x18024D144 (-_OnInUseQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z.c)
 *     ?_OnNeedRestartQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z @ 0x18024D250 (-_OnNeedRestartQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BBFA0 (_GetProcFromComCtl32.c)
 *     SHDeactivateContext @ 0x1800BC180 (SHDeactivateContext.c)
 *     SHActivateContext @ 0x1800BC1A0 (SHActivateContext.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 SHFusionTaskDialogIndirect(__int64 a1, __int64 a2, __int64 a3, ...)
{
  signed int LastError; // eax
  signed int v7; // ebx
  signed int v8; // eax
  ULONG_PTR ulCookie[3]; // [rsp+20h] [rbp-18h] BYREF
  LPWSTR pObjectName; // [rsp+58h] [rbp+20h] BYREF
  va_list pObjectNamea; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(pObjectNamea, a3);
  pObjectName = va_arg(va1, LPWSTR);
  if ( SHActivateContext(ulCookie) )
    goto LABEL_5;
  LastError = GetLastError();
  v7 = LastError;
  if ( LastError > 0 )
    v7 = (unsigned __int16)LastError | 0x80070000;
  if ( v7 >= 0 )
  {
LABEL_5:
    GetProcFromComCtl32((FARPROC *)pObjectNamea, "TaskDialogIndirect");
    if ( pObjectName )
      goto LABEL_9;
    v8 = GetLastError();
    v7 = v8;
    if ( v8 > 0 )
      v7 = (unsigned __int16)v8 | 0x80070000;
    if ( v7 >= 0 )
LABEL_9:
      v7 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))pObjectName)(a1, a2, a3, 0LL);
    SHDeactivateContext(ulCookie[0]);
  }
  return (unsigned int)v7;
}
