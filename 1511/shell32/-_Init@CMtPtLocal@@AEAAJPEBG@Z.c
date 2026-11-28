/*
 * XREFs of ?_Init@CMtPtLocal@@AEAAJPEBG@Z @ 0x18037D0A4
 * Callers:
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z @ 0x18037C118 (-_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsLowMICProcess@@YAHXZ @ 0x1800C88C0 (-IsLowMICProcess@@YAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMtPtLocal::_Init(CMtPtLocal *this, WCHAR *a2)
{
  int v4; // ebx
  int v5; // esi
  int v6; // ebx
  bool v7; // zf
  __int64 v8; // rax

  v4 = 1 << PathGetDriveNumberW(a2);
  if ( (GetLogicalDrives() & v4) != 0 )
  {
    *((_DWORD *)this + 146) = 1;
    v5 = StringCchCopyW((char *)this + 52, 260LL, (char *)a2);
    if ( v5 >= 0 )
    {
      PathAddBackslashW((LPWSTR)this + 26);
      *((_WORD *)this + 298) = 0;
      StringCchCopyW((char *)this + 596, 2LL, (char *)this + 52);
      v6 = 131097;
      v7 = !IsLowMICProcess();
      *((_QWORD *)this + 3) = 0LL;
      v8 = *(_QWORD *)this;
      if ( v7 )
        v6 = 131103;
      *((_QWORD *)this + 4) = -2147483647LL;
      *((_DWORD *)this + 10) = v6;
      (*(void (__fastcall **)(CMtPtLocal *, const unsigned __int16 *, char *))(v8 + 96))(
        this,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MountPoints2",
        (char *)this + 596);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
