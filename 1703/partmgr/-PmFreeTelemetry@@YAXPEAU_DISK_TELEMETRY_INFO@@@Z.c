/*
 * XREFs of ?PmFreeTelemetry@@YAXPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C001B9F8
 * Callers:
 *     PmSendTelemetry @ 0x1C001A4C0 (PmSendTelemetry.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C001BA8C (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall PmFreeTelemetry(struct _DISK_TELEMETRY_INFO *a1)
{
  PVOID *v2; // rdi
  __int64 v3; // rsi
  void *v4; // rcx
  void *v5; // rcx

  v2 = (PVOID *)((char *)a1 + 360);
  v3 = 4LL;
  do
  {
    if ( *v2 )
      ExFreePoolWithTag(*v2, 0);
    ++v2;
    --v3;
  }
  while ( v3 );
  v4 = (void *)*((_QWORD *)a1 + 43);
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  v5 = (void *)*((_QWORD *)a1 + 42);
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  ExFreePoolWithTag(a1, 0);
}
