/*
 * XREFs of ?_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAHPEAKPEAUIUnknown@@@Z @ 0x1802B6B24
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z @ 0x1802B590C (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CPL_CheckLegacyMappings@@YAHPEAUCPLEXECINFO@@PEAW4_MAPPEDCPLTYPE@@@Z @ 0x1802B51AC (-CPL_CheckLegacyMappings@@YAHPEAUCPLEXECINFO@@PEAW4_MAPPEDCPLTYPE@@@Z.c)
 *     ?SHOpenControlPanelRecentView@@YAHH@Z @ 0x1802B61F0 (-SHOpenControlPanelRecentView@@YAHH@Z.c)
 *     ?_ShellExecCplApplet@@YAHPEAUHWND__@@PEBG1HPEAKPEAUIUnknown@@@Z @ 0x1802B69E4 (-_ShellExecCplApplet@@YAHPEAUHWND__@@PEBG1HPEAKPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall _VerifyAndLaunchControlPanelAppletIfLegacy(
        HWND a1,
        struct CPLEXECINFO *a2,
        int a3,
        int *a4,
        unsigned int *a5,
        struct IUnknown *a6)
{
  WCHAR *v6; // rsi
  unsigned int v10; // ebx
  int v11; // edi
  int v12; // ebx
  BOOL v13; // eax
  LPVOID ppv; // [rsp+38h] [rbp-270h] BYREF
  unsigned __int16 v17[264]; // [rsp+40h] [rbp-268h] BYREF

  v6 = (WCHAR *)((char *)a2 + 4);
  v10 = 0;
  v11 = 1;
  if ( !*((_WORD *)a2 + 2) )
  {
    SHOpenControlPanelRecentView(a3);
LABEL_17:
    v11 = 0;
    goto LABEL_18;
  }
  if ( (unsigned int)CPL_CheckLegacyMappings(a2, (enum _MAPPEDCPLTYPE *)&ppv) )
  {
    if ( (_DWORD)ppv == 1 )
    {
      v10 = 0;
      if ( CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 1u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, &ppv) >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(LPVOID, WCHAR *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
                ppv,
                v6,
                *((_QWORD *)a2 + 131),
                0LL);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        if ( v12 >= 0 )
          v10 = 1;
      }
      goto LABEL_17;
    }
    if ( (_DWORD)ppv == 2 )
    {
      memset_0(v17, 0, 0x208uLL);
      if ( (unsigned int)SHExpandEnvironmentStringsW(v6, v17, 260LL) )
        v10 = _ShellExecCplApplet(a1, v17, *((const unsigned __int16 **)a2 + 131), a3, a5, a6);
      goto LABEL_17;
    }
  }
  if ( PathIsFileSpecW(v6) )
    v13 = PathFindOnPathW(v6, 0LL);
  else
    v13 = PathFileExistsW(v6);
  if ( !v13 )
    v11 = 0;
LABEL_18:
  *a4 = v11;
  return v10;
}
