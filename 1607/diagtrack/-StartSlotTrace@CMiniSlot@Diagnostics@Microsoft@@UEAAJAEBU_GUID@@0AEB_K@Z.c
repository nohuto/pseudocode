/*
 * XREFs of ?StartSlotTrace@CMiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x1800F84B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?StartSlotTraceImpl@CMiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1800F85B4 (-StartSlotTraceImpl@CMiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CMiniSlot::StartSlotTrace(
        Microsoft::Diagnostics::CMiniSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const unsigned __int64 *a4)
{
  unsigned int v6; // eax
  const struct _GUID *v7; // rdx
  const struct _GUID *v8; // r8
  const unsigned __int64 *v9; // r9
  int started; // eax
  unsigned int v11; // ebx
  char *v13; // [rsp+48h] [rbp-20h] BYREF
  __int64 v14; // [rsp+50h] [rbp-18h]

  v13 = (char *)this + 8;
  v6 = _Mtx_lock((Microsoft::Diagnostics::CMiniSlot *)((char *)this + 8));
  std::_Check_C_return(v6);
  LOBYTE(v14) = 1;
  started = Microsoft::Diagnostics::CMiniSlot::StartSlotTraceImpl(this, v7, v8, v9);
  v11 = started;
  if ( started < 0 )
  {
    if ( started == -2147024664 || started == -2147024891 || started == -2147024713 )
      v11 = 0;
    else
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (__int64)this + 88,
        (__int64)&GUID_NULL,
        0x45u,
        0xA28u,
        started,
        1,
        (__int64)L"Mini failed to start. Trace hash: %llu",
        *a4,
        -2LL,
        v13,
        v14);
  }
  else
  {
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
      (__int64)this + 88,
      (__int64)&GUID_NULL,
      0x44u,
      0xA28u,
      0,
      1,
      (__int64)L"MiniSlot started successfully");
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v13);
  return v11;
}
