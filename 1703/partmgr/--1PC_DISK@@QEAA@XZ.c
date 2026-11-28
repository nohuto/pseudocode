/*
 * XREFs of ??1PC_DISK@@QEAA@XZ @ 0x1C0005168
 * Callers:
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C001BA8C (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 * Callees:
 *     ?FreePool@PC_ENVIRONMENT@@SAXPEAX@Z @ 0x1C001BA7C (-FreePool@PC_ENVIRONMENT@@SAXPEAX@Z.c)
 */

void __fastcall PC_DISK::~PC_DISK(PC_DISK *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 6);
  if ( v1 )
    PC_ENVIRONMENT::FreePool(v1);
}
