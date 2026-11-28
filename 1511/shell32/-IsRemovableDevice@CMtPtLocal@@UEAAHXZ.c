/*
 * XREFs of ?IsRemovableDevice@CMtPtLocal@@UEAAHXZ @ 0x180149300
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800AEF58 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180119E5C (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z @ 0x18014B24C (-GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WPP_SF_Sdd @ 0x18023A4D0 (WPP_SF_Sdd_ea_18023A4D0.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 */

__int64 __fastcall CMtPtLocal::IsRemovableDevice(CMtPtLocal *this)
{
  unsigned int v2; // edi
  __int64 v3; // rax
  char *v4; // r8
  __int64 v5; // r9
  int *v7; // rax
  int v8; // r8d
  int v9; // ecx
  const wchar_t *v10; // r9
  __int64 v11; // r10
  const WCHAR *v12; // rax
  UINT DriveTypeW; // eax
  UINT v14; // ebx
  bool v15; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 v16[264]; // [rsp+40h] [rbp-228h] BYREF

  v2 = 0;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
  {
    v7 = (int *)*((_QWORD *)this + 72);
    if ( v7 )
      v8 = *v7;
    else
      LOBYTE(v8) = 0;
    if ( v7 )
      v9 = v7[8];
    else
      LOBYTE(v9) = 0;
    v10 = L"non-null";
    if ( !v7 )
      v10 = L"null";
    WPP_SF_Sdd(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      16,
      (unsigned int)&WPP_c99159b3a564441511784bfcf1e151ae_Traceguids,
      (_DWORD)v10,
      v9,
      v8);
  }
  v3 = *((_QWORD *)this + 72);
  if ( !v3 )
    goto LABEL_31;
  v4 = *(char **)(v3 + 8);
  v5 = -1LL;
  do
    ++v5;
  while ( *(_WORD *)&v4[2 * v5] );
  if ( (int)StringCchCopyNW((char *)v16, 260LL, v4, v5 - 1) >= 0 && (int)GetRemovableStateFromVolumePath(v16, &v15) >= 0 )
  {
    return v15;
  }
  else
  {
LABEL_31:
    if ( CMtPtLocal::CanUseVolume(this) )
    {
      if ( (_UNKNOWN *)v11 != &WPP_GLOBAL_Control && (*(_BYTE *)(v11 + 28) & 8) != 0 )
        WPP_SF_d(
          *(_QWORD *)(v11 + 16),
          17LL,
          &WPP_c99159b3a564441511784bfcf1e151ae_Traceguids,
          *(unsigned int *)(*((_QWORD *)this + 72) + 40LL));
      return (*(_DWORD *)(*((_QWORD *)this + 72) + 40LL) >> 26) & 1;
    }
    else
    {
      v12 = (const WCHAR *)(*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 568LL))(this);
      DriveTypeW = GetDriveTypeW(v12);
      v14 = DriveTypeW;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        WPP_SF_d(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          18LL,
          &WPP_c99159b3a564441511784bfcf1e151ae_Traceguids,
          DriveTypeW);
      LOBYTE(v2) = v14 == 2;
    }
  }
  return v2;
}
