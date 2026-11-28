/*
 * XREFs of ??0PC_DISK@@QEAA@XZ @ 0x1C0003EDC
 * Callers:
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C001BA8C (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 * Callees:
 *     <none>
 */

PC_DISK *__fastcall PC_DISK::PC_DISK(PC_DISK *this)
{
  PC_DISK *result; // rax

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  result = this;
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 2;
  *((_QWORD *)this + 6) = 0LL;
  return result;
}
