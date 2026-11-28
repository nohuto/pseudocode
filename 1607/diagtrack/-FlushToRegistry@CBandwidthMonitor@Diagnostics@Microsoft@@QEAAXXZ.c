/*
 * XREFs of ?FlushToRegistry@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x180015954
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000BAC0 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1CAsimovUploader@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800861E0 (--1CAsimovUploader@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1CBandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ @ 0x18008C1DC (--1CBandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?SetRegistryKeyBinary@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEK@Z @ 0x180015B9C (-SetRegistryKeyBinary@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_K@Z @ 0x18001DB70 (-SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CBandwidthMonitor::FlushToRegistry(
        Microsoft::Diagnostics::CBandwidthMonitor *this)
{
  const unsigned __int16 *v1; // rbx
  const unsigned __int16 *v3; // rdx
  int v4; // eax
  HKEY v5; // rcx
  const unsigned __int16 *v6; // rdx
  int v7; // eax
  HKEY v8; // rcx
  int v9; // eax
  unsigned int v10; // [rsp+20h] [rbp-18h]
  unsigned int v11; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (const unsigned __int16 *)((char *)this + 8);
  if ( *((_QWORD *)this + 4) < 8uLL )
    v3 = (const unsigned __int16 *)((char *)this + 8);
  else
    v3 = *(const unsigned __int16 **)v1;
  v4 = Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD((HKEY)this, v3, L"StartOfDayTime", *((_QWORD *)this + 29));
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB2,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
      (const char *)(unsigned int)v4,
      v10);
  if ( *((_QWORD *)v1 + 3) < 8uLL )
    v6 = v1;
  else
    v6 = *(const unsigned __int16 **)v1;
  v7 = Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
         v5,
         v6,
         L"LastCostDeferredUploadIndex",
         *((unsigned int *)this + 60));
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB3,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
      (const char *)(unsigned int)v7,
      v10);
  if ( *((_QWORD *)v1 + 3) >= 8uLL )
    v1 = *(const unsigned __int16 **)v1;
  v9 = Microsoft::Diagnostics::Utils::SetRegistryKeyBinary(
         v8,
         v1,
         L"Data",
         *((unsigned __int8 **)this + 5),
         (*((_DWORD *)this + 12) - *((_DWORD *)this + 10)) & 0xFFFFFFF8);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB4,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
      (const char *)(unsigned int)v9,
      v11);
}
