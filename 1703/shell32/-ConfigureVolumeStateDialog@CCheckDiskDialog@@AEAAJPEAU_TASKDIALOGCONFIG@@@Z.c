/*
 * XREFs of ?ConfigureVolumeStateDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@@Z @ 0x1801ED9D4
 * Callers:
 *     ?Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1801F0590 (-Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180108914 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     wcscmp_0 @ 0x1801122AE (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?LoadFMIFS@@YAJPEAUFMIFS@@@Z @ 0x1801EFACC (-LoadFMIFS@@YAJPEAUFMIFS@@@Z.c)
 */

__int64 __fastcall CCheckDiskDialog::ConfigureVolumeStateDialog(CCheckDiskDialog *this, struct _TASKDIALOGCONFIG *a2)
{
  const WCHAR *v4; // rcx
  signed int FMIFS; // esi
  __int64 v6; // rax
  unsigned __int64 v7; // rax
  const TASKDIALOG_BUTTON *v8; // rax
  bool v9; // zf
  _BYTE v11[48]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 (__fastcall *v12)(WCHAR *, __int64 *, _QWORD); // [rsp+70h] [rbp-90h]
  __int64 v13; // [rsp+80h] [rbp-80h] BYREF
  int v14; // [rsp+88h] [rbp-78h]
  WCHAR szVolumeName[56]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR FileSystemNameBuffer[264]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR VolumeNameBuffer[264]; // [rsp+310h] [rbp+210h] BYREF

  memset_0(a2, 0, sizeof(struct _TASKDIALOGCONFIG));
  a2->cbSize = 160;
  v4 = (const WCHAR *)*((_QWORD *)this + 4);
  v13 = 0LL;
  v14 = 0;
  GetVolumeInformationW(v4, VolumeNameBuffer, 0x104u, 0LL, 0LL, 0LL, FileSystemNameBuffer, 0x104u);
  memset_0(v11, 0, 0x40uLL);
  FMIFS = LoadFMIFS((struct FMIFS *)v11);
  if ( FMIFS >= 0 )
  {
    a2->hInstance = g_hinst;
    a2->dwCommonButtons = 8;
    a2->pfCallback = (PFTASKDIALOGCALLBACK)CCheckDiskDialog::s_StateTaskDialogCallback;
    a2->dwFlags = 24;
    a2->cRadioButtons = 0;
    a2->lpCallbackData = (LONG_PTR)this;
    if ( !GetVolumeNameForVolumeMountPointW(*((LPCWSTR *)this + 4), szVolumeName, 0x32u) )
      goto LABEL_7;
    v6 = -1LL;
    do
      ++v6;
    while ( szVolumeName[v6] );
    v7 = 2 * v6 - 2;
    if ( v7 >= 0x64 )
      _report_rangecheckfailure();
    *(WCHAR *)((char *)szVolumeName + v7) = 0;
    if ( !v12(szVolumeName, &v13, 0LL) )
LABEL_7:
      FMIFS = ResultFromKnownLastError();
    if ( FMIFS >= 0 )
    {
      if ( !_wcsicmp(FileSystemNameBuffer, L"ReFS") )
      {
        a2->dwFlags = 8;
        FMIFS = 1;
        a2->dwCommonButtons = 32;
        a2->pszMainInstruction = (PCWSTR)28883;
        a2->pszContent = (PCWSTR)28884;
        return (unsigned int)FMIFS;
      }
      if ( (v13 & 0x100000000LL) != 0 )
      {
        v8 = (const TASKDIALOG_BUTTON *)&unk_1805736B8;
        a2->pszMainInstruction = (PCWSTR)28852;
        a2->pszContent = (PCWSTR)28853;
LABEL_25:
        a2->nDefaultButton = 1002;
        goto LABEL_26;
      }
      if ( (v13 & 0x200000000LL) != 0 )
      {
        a2->nDefaultButton = 1001;
        v8 = (const TASKDIALOG_BUTTON *)&unk_180573690;
        a2->pszMainInstruction = (PCWSTR)28852;
        a2->pszContent = (PCWSTR)28853;
LABEL_26:
        a2->cButtons = 1;
        goto LABEL_27;
      }
      if ( wcscmp_0(FileSystemNameBuffer, L"NTFS") || GetDriveTypeW(*((LPCWSTR *)this + 4)) == 2 )
      {
        v8 = (const TASKDIALOG_BUTTON *)&unk_180573658;
        a2->pszMainInstruction = (PCWSTR)28849;
        a2->pszContent = (PCWSTR)28850;
        FMIFS = 1;
        goto LABEL_25;
      }
      v9 = (v13 & 0x400000000LL) == 0;
      a2->nDefaultButton = 1000;
      if ( v9 )
      {
        a2->pszMainInstruction = (PCWSTR)28849;
        a2->pszContent = (PCWSTR)28850;
        if ( (unsigned int)(*((_DWORD *)this + 32) - 10) > 1 )
        {
          v8 = (const TASKDIALOG_BUTTON *)&unk_180573668;
          FMIFS = 1;
          goto LABEL_26;
        }
        v8 = (const TASKDIALOG_BUTTON *)&unk_180573678;
      }
      else
      {
        a2->pszMainInstruction = (PCWSTR)28848;
        v8 = (const TASKDIALOG_BUTTON *)&unk_1805736A0;
        a2->pszContent = (PCWSTR)28851;
      }
      a2->cButtons = 2;
LABEL_27:
      a2->pButtons = v8;
    }
  }
  return (unsigned int)FMIFS;
}
