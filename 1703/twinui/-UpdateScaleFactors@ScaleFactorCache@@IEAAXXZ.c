/*
 * XREFs of ?UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ @ 0x1800F8018
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5e2948d17347e19206ae2c4a46c770c7___::Run @ 0x1800CD970 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5e2948d17347e19206ae2c4a46c770c7___--Run.c)
 *     ?UpdateScaleFactorTimerCallback@ScaleFactorCache@@KAXPEAXE@Z @ 0x1800F7FE0 (-UpdateScaleFactorTimerCallback@ScaleFactorCache@@KAXPEAXE@Z.c)
 * Callees:
 *     ?RemoveStaleScaleFactors@ScaleFactorInfo@@QEAAXXZ @ 0x1800F8164 (-RemoveStaleScaleFactors@ScaleFactorInfo@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?SaveScaleFactors@ScaleFactorCache@@IEAAXXZ @ 0x1804D1274 (-SaveScaleFactors@ScaleFactorCache@@IEAAXXZ.c)
 */

void __fastcall ScaleFactorCache::UpdateScaleFactors(ScaleFactorCache *this)
{
  HMODULE Library; // rax
  FARPROC ProcAddress; // rax

  ScaleFactorInfo::RemoveStaleScaleFactors(&this->scaleFactors_);
  Library = LoadLibraryExW(L"user32.dll", 0LL, 0);
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "EnumDisplayMonitors");
    if ( ProcAddress )
    {
      ((void (__fastcall *)(_QWORD, _QWORD, int (__fastcall *)(HMONITOR__ *, HDC__ *, tagRECT *, __int64), ScaleFactorCache *))ProcAddress)(
        0LL,
        0LL,
        ScaleFactorCache::UpdateScaleFactorForMonitor,
        this);
      if ( this->scaleFactors_.updateRequired_ )
        ScaleFactorCache::SaveScaleFactors(this);
    }
  }
}
