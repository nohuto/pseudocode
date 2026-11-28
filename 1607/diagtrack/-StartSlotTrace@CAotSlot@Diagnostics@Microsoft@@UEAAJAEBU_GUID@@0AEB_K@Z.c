/*
 * XREFs of ?StartSlotTrace@CAotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x1800F6060
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?StartSlotTraceImpl@CAotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1800F6174 (-StartSlotTraceImpl@CAotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CAotSlot::StartSlotTrace(
        Microsoft::Diagnostics::CAotSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const unsigned __int64 *a4)
{
  unsigned int v8; // eax
  const struct _GUID *v9; // r8
  int started; // eax
  unsigned int v11; // ebx
  char *v13; // [rsp+48h] [rbp-20h] BYREF
  __int64 v14; // [rsp+50h] [rbp-18h]

  v13 = (char *)this + 8;
  v8 = _Mtx_lock((Microsoft::Diagnostics::CAotSlot *)((char *)this + 8));
  std::_Check_C_return(v8);
  LOBYTE(v14) = 1;
  started = Microsoft::Diagnostics::CAotSlot::StartSlotTraceImpl(this, a2, v9, a4);
  v11 = started;
  if ( started < 0 )
  {
    if ( started == -2147024664 || started == -2147024891 || started == -2147024713 )
      v11 = 0;
    else
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (__int64)this + 88,
        (__int64)a3,
        0x40u,
        0x960u,
        started,
        1,
        (__int64)L"AOT failed to start. Trace hash: %llu",
        *a4,
        -2LL,
        v13,
        v14);
  }
  else
  {
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
      (__int64)this + 88,
      (__int64)a3,
      0xFu,
      0x960u,
      0,
      1,
      (__int64)L"AOT started successfully");
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v13);
  return v11;
}
