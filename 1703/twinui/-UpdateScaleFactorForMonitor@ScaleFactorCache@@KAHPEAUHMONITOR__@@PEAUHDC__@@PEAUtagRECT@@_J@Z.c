/*
 * XREFs of ?UpdateScaleFactorForMonitor@ScaleFactorCache@@KAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x1800F8080
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateScaleFactor@ScaleFactorInfo@@QEAAXI@Z @ 0x1800F80D0 (-UpdateScaleFactor@ScaleFactorInfo@@QEAAXI@Z.c)
 *     ??0CImmersiveOrPrimaryMonitor@@QEAA@PEAUHMONITOR__@@@Z @ 0x1800F8208 (--0CImmersiveOrPrimaryMonitor@@QEAA@PEAUHMONITOR__@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall ScaleFactorCache::UpdateScaleFactorForMonitor(
        HMONITOR__ *monitor,
        HDC__ *__formal,
        tagRECT *a3,
        ScaleFactorInfo *data)
{
  __int64 v5; // rax
  CImmersiveOrPrimaryMonitor v7; // [rsp+20h] [rbp-48h] BYREF

  CImmersiveOrPrimaryMonitor::CImmersiveOrPrimaryMonitor(&v7, monitor);
  if ( *(int *)(v5 + 48) >= 0 )
    ScaleFactorInfo::UpdateScaleFactor(data, *(_DWORD *)v5);
  return 1LL;
}
