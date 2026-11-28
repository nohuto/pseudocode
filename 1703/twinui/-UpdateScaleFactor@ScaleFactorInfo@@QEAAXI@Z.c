/*
 * XREFs of ?UpdateScaleFactor@ScaleFactorInfo@@QEAAXI@Z @ 0x1800F80D0
 * Callers:
 *     ?UpdateScaleFactorForMonitor@ScaleFactorCache@@KAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x1800F8080 (-UpdateScaleFactorForMonitor@ScaleFactorCache@@KAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z.c)
 * Callees:
 *     ?SqmScaleFactorChanged@ScaleFactorInfo@@KAXW4ContextOperation@1@I@Z @ 0x1804D134C (-SqmScaleFactorChanged@ScaleFactorInfo@@KAXW4ContextOperation@1@I@Z.c)
 */

void __fastcall ScaleFactorInfo::UpdateScaleFactor(ScaleFactorInfo *this, unsigned int scaleFactor)
{
  int v4; // eax
  unsigned int *p_scaleFactor; // rcx
  _FILETIME v6; // rcx
  __int64 v7; // r8
  __int64 numEntries; // rax
  _FILETIME v9; // [rsp+30h] [rbp+10h]
  _FILETIME currentFileTime; // [rsp+40h] [rbp+20h] BYREF

  currentFileTime = 0LL;
  GetSystemTimeAsFileTime(&currentFileTime);
  v4 = 0;
  if ( this->numEntries_ <= 0 )
  {
LABEL_8:
    if ( this->numEntries_ < 10 )
    {
      numEntries = this->numEntries_;
      this->updateRequired_ = 1;
      this->scaleFactors_[numEntries].scaleFactor = scaleFactor;
      this->scaleFactors_[this->numEntries_++].cachedTime = currentFileTime;
      ScaleFactorInfo::SqmScaleFactorChanged(Added, scaleFactor);
    }
  }
  else
  {
    p_scaleFactor = &this->scaleFactors_[0].scaleFactor;
    while ( *p_scaleFactor != scaleFactor )
    {
      ++v4;
      p_scaleFactor += 8;
      if ( v4 >= this->numEntries_ )
        goto LABEL_8;
    }
    v6 = currentFileTime;
    v7 = 32 * (v4 + 1LL);
    v9 = currentFileTime;
    currentFileTime = *(_FILETIME *)((char *)&this->numEntries_ + v7);
    if ( (__int64)(*(_QWORD *)&v9 - *(_QWORD *)&currentFileTime) >= 6048000000000LL )
    {
      this->updateRequired_ = 1;
      *(_FILETIME *)((char *)&this->numEntries_ + v7) = v6;
    }
  }
}
