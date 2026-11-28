/*
 * XREFs of ?_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAH@Z @ 0x180257FB8
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z @ 0x180256FDC (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ShellExecuteExW @ 0x180117A40 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?CPL_CheckLegacyMappings@@YAHPEAUCPLEXECINFO@@PEAW4_MAPPEDCPLTYPE@@@Z @ 0x180256860 (-CPL_CheckLegacyMappings@@YAHPEAUCPLEXECINFO@@PEAW4_MAPPEDCPLTYPE@@@Z.c)
 *     ?_ShellExecCplApplet@@YAHPEAUHWND__@@PEBG1H@Z @ 0x180257EB8 (-_ShellExecCplApplet@@YAHPEAUHWND__@@PEBG1H@Z.c)
 */

__int64 __fastcall _VerifyAndLaunchControlPanelAppletIfLegacy(HWND a1, struct CPLEXECINFO *a2, int a3, int *a4)
{
  WCHAR *v4; // rsi
  unsigned int v9; // ebx
  int v10; // r14d
  int v11; // esi
  BOOL v12; // eax
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-D0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v16; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v17[526]; // [rsp+B2h] [rbp-4Eh] BYREF

  v4 = (WCHAR *)((char *)a2 + 4);
  v9 = 0;
  v10 = 1;
  if ( !*((_WORD *)a2 + 2) )
  {
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.cbSize = 112;
    pExecInfo.lpFile = L"shell:::{5399E694-6CE5-4D6C-8FCE-1D8870FDCBA0}";
    pExecInfo.fMask = 67109132;
    pExecInfo.nShow = a3;
    ShellExecuteExW(&pExecInfo);
    v10 = 0;
    goto LABEL_17;
  }
  if ( !(unsigned int)CPL_CheckLegacyMappings(a2, (enum _MAPPEDCPLTYPE *)SecuritySet) )
  {
LABEL_11:
    if ( PathIsFileSpecW(v4) )
      v12 = PathFindOnPathW(v4, 0LL);
    else
      v12 = PathFileExistsW(v4);
    if ( !v12 )
      v10 = 0;
    goto LABEL_17;
  }
  if ( !SecuritySet[0] )
  {
    if ( SecuritySet[0] == 2 )
    {
      v10 = 0;
      v16 = 0;
      memset_0(v17, 0, 0x206uLL);
      if ( (unsigned int)SHExpandEnvironmentStringsW(v4, &v16, 260LL) )
        v9 = _ShellExecCplApplet(a1, &v16, *((const unsigned __int16 **)a2 + 131), a3);
      goto LABEL_17;
    }
    goto LABEL_11;
  }
  if ( CoCreateInstance(
         &CLSID_OpenControlPanel,
         0LL,
         1u,
         &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
         (LPVOID *)SecuritySet) < 0
    || (v11 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *, _QWORD, _QWORD))(**(_QWORD **)SecuritySet + 24LL))(
                *(_QWORD *)SecuritySet,
                v4,
                *((_QWORD *)a2 + 131),
                0LL),
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet),
        v9 = 1,
        v11 < 0) )
  {
    v9 = 0;
  }
  v10 = 0;
LABEL_17:
  *a4 = v10;
  return v9;
}
