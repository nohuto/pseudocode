/*
 * XREFs of ?FlushToRegistry@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800181BC
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024A40 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1CAsimovUploader@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D4670 (--1CAsimovUploader@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1CBandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D8584 (--1CBandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?FlushToRegistry@CTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x180160440 (-FlushToRegistry@CTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEKK@Z @ 0x180017F50 (-SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEKK@Z.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z @ 0x1800188C8 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CBandwidthMonitor::FlushToRegistry(
        Microsoft::Diagnostics::CBandwidthMonitor *this)
{
  unsigned __int16 *v1; // rbx
  const unsigned __int16 *v3; // rdx
  int v4; // eax
  const unsigned __int16 *v5; // rdx
  int v6; // eax
  HKEY v7; // rcx
  int v8; // eax
  unsigned int v9; // [rsp+20h] [rbp-18h]
  unsigned int v10; // [rsp+20h] [rbp-18h]
  unsigned int v11; // [rsp+20h] [rbp-18h]
  unsigned int v12; // [rsp+20h] [rbp-18h]
  unsigned int v13; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (unsigned __int16 *)((char *)this + 8);
  if ( *((_QWORD *)this + 4) < 8uLL )
    v3 = (const unsigned __int16 *)((char *)this + 8);
  else
    v3 = *(const unsigned __int16 **)v1;
  v4 = Microsoft::Diagnostics::Utils::Registry::SetQword(
         HKEY_LOCAL_MACHINE,
         v3,
         L"StartOfDayTime",
         *((_QWORD *)this + 40),
         v9);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB1,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
      (const char *)(unsigned int)v4,
      v10);
  if ( *((_QWORD *)v1 + 3) < 8uLL )
    v5 = v1;
  else
    v5 = *(const unsigned __int16 **)v1;
  v6 = Microsoft::Diagnostics::Utils::Registry::SetQword(
         HKEY_LOCAL_MACHINE,
         v5,
         L"LastUploadIndex",
         *((unsigned int *)this + 82),
         v10);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB2,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
      (const char *)(unsigned int)v6,
      v11);
  if ( *((_QWORD *)v1 + 3) >= 8uLL )
    v1 = *(unsigned __int16 **)v1;
  v8 = Microsoft::Diagnostics::Utils::Registry::SetBinary(
         v7,
         v1,
         (const WCHAR *)L"Data",
         *((unsigned __int8 **)this + 5),
         (*((_DWORD *)this + 12) - *((_DWORD *)this + 10)) & 0xFFFFFFF8,
         v13);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB3,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
      (const char *)(unsigned int)v8,
      v12);
}
