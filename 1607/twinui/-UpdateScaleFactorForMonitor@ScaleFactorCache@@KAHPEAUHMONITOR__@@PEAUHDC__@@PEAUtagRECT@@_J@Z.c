/*
 * XREFs of ?UpdateScaleFactorForMonitor@ScaleFactorCache@@KAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x1801A76F0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateScaleFactor@ScaleFactorInfo@@QEAAXI@Z @ 0x1801A7744 (-UpdateScaleFactor@ScaleFactorInfo@@QEAAXI@Z.c)
 *     ??0CImmersiveOrPrimaryMonitor@@QEAA@PEAUHMONITOR__@@@Z @ 0x1801A7880 (--0CImmersiveOrPrimaryMonitor@@QEAA@PEAUHMONITOR__@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall ScaleFactorCache::UpdateScaleFactorForMonitor(
        HMONITOR a1,
        HDC a2,
        struct tagRECT *a3,
        ScaleFactorInfo *a4)
{
  CImmersiveOrPrimaryMonitor *v5; // rax
  _BYTE v7[56]; // [rsp+20h] [rbp-48h] BYREF

  v5 = CImmersiveOrPrimaryMonitor::CImmersiveOrPrimaryMonitor((CImmersiveOrPrimaryMonitor *)v7, a1);
  if ( *((int *)v5 + 12) >= 0 )
    ScaleFactorInfo::UpdateScaleFactor(a4, *(_DWORD *)v5);
  return 1LL;
}
