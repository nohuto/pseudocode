/*
 * XREFs of ?SyncGetItemHandlerThreadProc@@YAKPEAX@Z @ 0x1803DB600
 * Callers:
 *     ?GetHandlerFromCache@@YAJPEAUIShellItem@@HPEAUIBindCtx@@AEBU_GUID@@22PEAPEAX@Z @ 0x1803DADB4 (-GetHandlerFromCache@@YAJPEAUIShellItem@@HPEAUIBindCtx@@AEBU_GUID@@22PEAPEAX@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetItemHandlerCache@@YAJHAEBU_GUID@@PEAPEAX@Z @ 0x1803DB01C (-GetItemHandlerCache@@YAJHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall SyncGetItemHandlerThreadProc(unsigned int *a1, const struct _GUID *a2)
{
  int ItemHandlerCache; // eax
  __int64 v4; // rcx
  unsigned int v5; // eax
  void *v6; // rcx
  void *v8; // [rsp+50h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)a1, &ShellTask_ItemHandler_GetHandlerThread_Start);
  ItemHandlerCache = GetItemHandlerCache(a1[2], a2, &v8);
  a1[14] = ItemHandlerCache;
  if ( ItemHandlerCache >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, unsigned int, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v8 + 24LL))(
           v8,
           *(_QWORD *)a1,
           *((_QWORD *)a1 + 2),
           a1[6],
           a1[3],
           *((_QWORD *)a1 + 4),
           *((_QWORD *)a1 + 5),
           *((_QWORD *)a1 + 6));
    v6 = v8;
    a1[14] = v5;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v4, &ShellTask_ItemHandler_GetHandlerThread_Stop);
  return 0LL;
}
