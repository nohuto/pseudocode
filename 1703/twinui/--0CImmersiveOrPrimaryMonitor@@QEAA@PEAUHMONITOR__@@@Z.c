/*
 * XREFs of ??0CImmersiveOrPrimaryMonitor@@QEAA@PEAUHMONITOR__@@@Z @ 0x1800F8208
 * Callers:
 *     ?UpdateScaleFactorForMonitor@ScaleFactorCache@@KAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x1800F8080 (-UpdateScaleFactorForMonitor@ScaleFactorCache@@KAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z.c)
 * Callees:
 *     ?_initimpl@CImmersiveOrPrimaryMonitor@@CAJPEAUHMONITOR__@@QEAUSCALINGINFO@@@Z @ 0x1800F82A0 (-_initimpl@CImmersiveOrPrimaryMonitor@@CAJPEAUHMONITOR__@@QEAUSCALINGINFO@@@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

void __fastcall CImmersiveOrPrimaryMonitor::CImmersiveOrPrimaryMonitor(CImmersiveOrPrimaryMonitor *this, HMONITOR__ *h)
{
  __int128 v4; // xmm1
  __int64 v5; // xmm0_8
  HRESULT v6; // eax
  __int128 v7; // [rsp+20h] [rbp-38h] BYREF
  __int128 v8; // [rsp+30h] [rbp-28h]
  __int64 v9; // [rsp+40h] [rbp-18h]

  memset_0(&v7, 0, 0x28uLL);
  LODWORD(v8) = 96;
  LODWORD(v7) = 100;
  *((_QWORD *)&v7 + 1) = 0x6400000064LL;
  this->_hmon = h;
  v4 = v8;
  *(_OWORD *)&this->scaleFactor = v7;
  v5 = v9;
  *(_OWORD *)&this->uPhysicalDpi = v4;
  *(_QWORD *)&this->horzRes = v5;
  if ( h )
    v6 = CImmersiveOrPrimaryMonitor::_initimpl(h, this);
  else
    v6 = -2147024809;
  this->_result = v6;
  this->fRealDevice = v6 >= 0;
}
