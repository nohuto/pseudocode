/*
 * XREFs of ?UpdateScaleFactor@ScaleFactorInfo@@QEAAXI@Z @ 0x1801A7744
 * Callers:
 *     ?UpdateScaleFactorForMonitor@ScaleFactorCache@@KAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x1801A76F0 (-UpdateScaleFactorForMonitor@ScaleFactorCache@@KAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z.c)
 * Callees:
 *     ?SqmScaleFactorChanged@ScaleFactorInfo@@KAXW4ContextOperation@1@I@Z @ 0x18059C7BC (-SqmScaleFactorChanged@ScaleFactorInfo@@KAXW4ContextOperation@1@I@Z.c)
 */

void __fastcall ScaleFactorInfo::UpdateScaleFactor(ScaleFactorInfo *this, unsigned int a2)
{
  int v3; // edi
  _DWORD *v5; // rax
  _FILETIME v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rax
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+20h] BYREF
  _FILETIME v10; // [rsp+50h] [rbp+30h]

  v3 = 0;
  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( *(int *)this <= 0 )
  {
LABEL_8:
    if ( *(int *)this < 10 )
    {
      v8 = 32LL * *(int *)this;
      *((_BYTE *)this + 360) = 1;
      *(_DWORD *)((char *)this + v8 + 40) = a2;
      *((_FILETIME *)this + 4 * (*(_DWORD *)this)++ + 4) = SystemTimeAsFileTime;
      ScaleFactorInfo::SqmScaleFactorChanged(0LL, a2);
    }
  }
  else
  {
    v5 = (_DWORD *)((char *)this + 40);
    while ( *v5 != a2 )
    {
      ++v3;
      v5 += 8;
      if ( v3 >= *(_DWORD *)this )
        goto LABEL_8;
    }
    v10 = SystemTimeAsFileTime;
    v6 = SystemTimeAsFileTime;
    v7 = 32 * (v3 + 1LL);
    SystemTimeAsFileTime = *(_FILETIME *)((char *)this + v7);
    if ( (__int64)(*(_QWORD *)&v10 - *(_QWORD *)&SystemTimeAsFileTime) >= 6048000000000LL )
    {
      *((_BYTE *)this + 360) = 1;
      *(_FILETIME *)((char *)this + v7) = v6;
    }
  }
}
