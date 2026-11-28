/*
 * XREFs of SHFusionTaskDialogIndirect @ 0x1804B3C64
 * Callers:
 *     ?TaskDialog_Logoff@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z @ 0x1801A2184 (-TaskDialog_Logoff@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z.c)
 *     ?TaskDialog_Restart@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z @ 0x1801A2264 (-TaskDialog_Restart@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z.c)
 *     ?TaskDialog_Shutdown@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z @ 0x1801A233C (-TaskDialog_Shutdown@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z.c)
 *     ?Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1801F0590 (-Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_OnInUseQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z @ 0x1801F2254 (-_OnInUseQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z.c)
 *     ?_OnNeedRestartQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z @ 0x1801F235C (-_OnNeedRestartQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800C5128 (_GetProcFromComCtl32.c)
 *     SHActivateContext @ 0x1800C52E8 (SHActivateContext.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 SHFusionTaskDialogIndirect(__int64 a1, __int64 a2, __int64 a3, ...)
{
  signed int LastError; // eax
  signed int v7; // ebx
  signed int v8; // eax
  ULONG_PTR ulCookie[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 (__fastcall *v11)(__int64, __int64, __int64, _QWORD); // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, __int64 (__fastcall *)(__int64, __int64, __int64, _QWORD));
  if ( SHActivateContext(ulCookie) )
    goto LABEL_5;
  LastError = GetLastError();
  v7 = LastError;
  if ( LastError > 0 )
    v7 = (unsigned __int16)LastError | 0x80070000;
  if ( v7 >= 0 )
  {
LABEL_5:
    GetProcFromComCtl32((FARPROC *)va, "TaskDialogIndirect");
    if ( v11 )
      goto LABEL_9;
    v8 = GetLastError();
    v7 = v8;
    if ( v8 > 0 )
      v7 = (unsigned __int16)v8 | 0x80070000;
    if ( v7 >= 0 )
LABEL_9:
      v7 = v11(a1, a2, a3, 0LL);
    if ( ulCookie[0] )
      DeactivateActCtx(0, ulCookie[0]);
  }
  return (unsigned int)v7;
}
