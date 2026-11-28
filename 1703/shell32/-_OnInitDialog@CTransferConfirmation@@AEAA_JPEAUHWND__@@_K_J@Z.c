/*
 * XREFs of ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x180185CD8
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180371500 (-_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x180010498 (SHFormatResMessageArgAlloc.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180015260 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?SHInitializeInfotipControl@@YAXPEAUHWND__@@@Z @ 0x1800C221C (-SHInitializeInfotipControl@@YAXPEAUHWND__@@@Z.c)
 *     LoadIconWithScaleDown @ 0x1800C2C88 (LoadIconWithScaleDown.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x1801864A4 (-_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x1801AC7B0 (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     ?SHCreateInfotipControl@@YAJPEAUHWND__@@PEAPEAU1@@Z @ 0x1801E49A8 (-SHCreateInfotipControl@@YAJPEAUHWND__@@PEAPEAU1@@Z.c)
 *     ?GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z @ 0x18022836C (-GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z.c)
 *     ?CenterWindow@ConfirmationDlgUtils@@YAHPEAUHWND__@@PEBUtagRECT@@PEAUtagPOINT@@@Z @ 0x18033D89C (-CenterWindow@ConfirmationDlgUtils@@YAHPEAUHWND__@@PEBUtagRECT@@PEAUtagPOINT@@@Z.c)
 *     ?GetDrawTextExtent@ConfirmationDlgUtils@@YAJPEAUHWND__@@PEBGKPEAUtagSIZE@@@Z @ 0x18033DB48 (-GetDrawTextExtent@ConfirmationDlgUtils@@YAJPEAUHWND__@@PEBGKPEAUtagSIZE@@@Z.c)
 *     ?ShiftWindow@ConfirmationDlgUtils@@YAXPEAUHWND__@@HH@Z @ 0x18033DE88 (-ShiftWindow@ConfirmationDlgUtils@@YAXPEAUHWND__@@HH@Z.c)
 *     ?GenerateImage@@YAJPEAUIShellItem@@PEBUtagSIZE@@PEAPEAUISharedBitmap@@@Z @ 0x18036F398 (-GenerateImage@@YAJPEAUIShellItem@@PEBUtagSIZE@@PEAPEAUISharedBitmap@@@Z.c)
 *     ?_CalculateMetrics@CTransferConfirmation@@AEAAHPEAUHWND__@@@Z @ 0x180371460 (-_CalculateMetrics@CTransferConfirmation@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_DisplayItemVertical@CTransferConfirmation@@AEAAJIPEAUHWND__@@PEAUtagPOINT@@PEAUtagSIZE@@@Z @ 0x18037159C (-_DisplayItemVertical@CTransferConfirmation@@AEAAJIPEAUHWND__@@PEAUtagPOINT@@PEAUtagSIZE@@@Z.c)
 *     ?_FormatDescriptionText@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x180371B8C (-_FormatDescriptionText@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetupForDeleteMultiple@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x180372E68 (-_SetupForDeleteMultiple@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetupForFileNotFound@CTransferConfirmation@@AEAAJXZ @ 0x180372EF4 (-_SetupForFileNotFound@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_SetupForInUseByApp@CTransferConfirmation@@AEAAJPEAUHWND__@@H@Z @ 0x180373020 (-_SetupForInUseByApp@CTransferConfirmation@@AEAAJPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CTransferConfirmation::_OnInitDialog(CTransferConfirmation *this, HWND a2)
{
  _DWORD *v4; // r13
  int v5; // esi
  int v6; // r15d
  HWND *v7; // r14
  unsigned __int16 v8; // r8
  __int64 v9; // rdx
  HWND DlgItem; // r12
  SHSTOCKICONID v11; // ecx
  HICON *v12; // r14
  HRESULT IconWithScaleDown; // eax
  int v14; // r8d
  HWND v15; // rdx
  __int64 v16; // rax
  int v17; // r8d
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  HWND v27; // r14
  const unsigned __int16 *v28; // r8
  HWND v29; // rdx
  unsigned int v30; // r14d
  unsigned int v31; // r14d
  HWND v32; // rax
  struct tagPOINT *v33; // r9
  HWND v34; // r14
  int *v35; // rsi
  __int64 v36; // r14
  HWND v37; // rax
  int v38; // eax
  UINT uFlags; // edx
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rsi
  HWND v43; // rax
  __int64 v44; // rcx
  HWND v45; // rax
  __int64 v46; // rcx
  struct tagSIZE *phico; // [rsp+20h] [rbp-49h]
  LPCWSTR lpString; // [rsp+40h] [rbp-29h] BYREF
  UINT uElapse[2]; // [rsp+48h] [rbp-21h] BYREF
  tagRECT v51; // [rsp+50h] [rbp-19h] BYREF
  tagRECT v52; // [rsp+60h] [rbp-9h] BYREF
  tagRECT Rect; // [rsp+70h] [rbp+7h] BYREF

  CTransferConfirmation::_CalculateMetrics(this, a2);
  v4 = (_DWORD *)((char *)this + 140);
  v5 = 0;
  *(_QWORD *)uElapse = 0LL;
  v6 = 0;
  GetWindowRect(a2, (LPRECT)((char *)this + 140));
  v7 = (HWND *)((char *)this + 408);
  if ( (int)SHCreateInfotipControl(a2, (HWND *)this + 51) >= 0 )
  {
    SHInitializeInfotipControl(*v7);
    SendMessageW(*v7, 0x418u, 0LL, *((_DWORD *)this + 37) - *v4);
  }
  v9 = *((unsigned int *)this + 42);
  if ( (_DWORD)v9
    && (int)TResourceStringAllocCopyEx<unsigned short *>(
              hinst,
              v9,
              v8,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
              phico,
              (char *)&lpString) >= 0 )
  {
    SetWindowTextW(a2, lpString);
    LocalFree((HLOCAL)lpString);
  }
  DlgItem = GetDlgItem(a2, 12297);
  GetClientRect(DlgItem, &Rect);
  v11 = *((_DWORD *)this + 45);
  if ( v11 == -1 )
  {
    if ( !*((_DWORD *)this + 43) )
      goto LABEL_14;
    v12 = (HICON *)((char *)this + 184);
    v14 = Rect.bottom - Rect.top;
    if ( Rect.right - Rect.left < Rect.bottom - Rect.top )
      v14 = Rect.right - Rect.left;
    IconWithScaleDown = LoadIconWithScaleDown(
                          hinst,
                          (PCWSTR)*((unsigned __int16 *)this + 86),
                          v14,
                          v14,
                          (HICON *)this + 23);
  }
  else
  {
    v12 = (HICON *)((char *)this + 184);
    IconWithScaleDown = GetStockIcon(v11, 0x100u, (HICON *)this + 23);
  }
  if ( IconWithScaleDown >= 0 )
  {
    ReplaceDlgIcon(a2, 0x3009u, *v12);
    goto LABEL_15;
  }
LABEL_14:
  ShowWindow(DlgItem, 0);
  v5 = -(Rect.right + *((_DWORD *)this + 32));
  uElapse[0] = v5;
LABEL_15:
  v16 = *(_QWORD *)((char *)this + 36) - STCONFIRM_IN_USE_STREAM;
  if ( !v16 )
    v16 = *(_QWORD *)((char *)this + 44);
  if ( !v16 )
  {
    v17 = 0;
LABEL_23:
    CTransferConfirmation::_SetupForInUseByApp(this, a2, v17);
    goto LABEL_54;
  }
  v18 = *(_QWORD *)((char *)this + 36) - STCONFIRM_IN_USE_STORAGE;
  if ( !v18 )
    v18 = *(_QWORD *)((char *)this + 44);
  if ( !v18 )
  {
    v17 = 1;
    goto LABEL_23;
  }
  v19 = *(_QWORD *)((char *)this + 36) - STCONFIRM_FILE_NOT_FOUND;
  if ( !v19 )
    v19 = *(_QWORD *)((char *)this + 44);
  if ( !v19 )
  {
    CTransferConfirmation::_SetupForFileNotFound(this);
    goto LABEL_53;
  }
  v20 = *(_QWORD *)((char *)this + 36) - STCONFIRM_COPY_DISK_FULL;
  if ( !v20 )
    v20 = *(_QWORD *)((char *)this + 44);
  if ( !v20 )
    goto LABEL_52;
  v21 = *(_QWORD *)((char *)this + 36) - STCONFIRM_MOVE_DISK_FULL;
  if ( !v21 )
    v21 = *(_QWORD *)((char *)this + 44);
  if ( !v21 )
    goto LABEL_52;
  v22 = *(_QWORD *)((char *)this + 36) - STCONFIRM_RECYCLE_DISK_FULL;
  if ( !v22 )
    v22 = *(_QWORD *)((char *)this + 44);
  if ( !v22 )
    goto LABEL_52;
  v23 = *(_QWORD *)((char *)this + 36) - STCONFIRM_OTHER_DISK_FULL;
  if ( !v23 )
    v23 = *(_QWORD *)((char *)this + 44);
  if ( !v23 )
  {
LABEL_52:
    CTransferConfirmation::_SetupForDiskFull(this, a2);
    goto LABEL_53;
  }
  v24 = *(_QWORD *)((char *)this + 36) - STCONFIRM_RECYCLE_MULTIPLE;
  if ( !v24 )
    v24 = *(_QWORD *)((char *)this + 44);
  if ( !v24 )
    goto LABEL_51;
  v25 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_MULTIPLE;
  if ( !v25 )
    v25 = *(_QWORD *)((char *)this + 44) - *((_QWORD *)&STCONFIRM_PERMANENTDELETE_MULTIPLE + 1);
  if ( !v25 )
    goto LABEL_51;
  v26 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_TOOLARGE_MULTIPLE;
  if ( !v26 )
    v26 = *(_QWORD *)((char *)this + 44);
  if ( !v26 )
  {
LABEL_51:
    CTransferConfirmation::_SetupForDeleteMultiple(this, v15);
    goto LABEL_54;
  }
  if ( *((_QWORD *)this + 24) )
LABEL_53:
    CTransferConfirmation::_FormatDescriptionText(this, a2);
LABEL_54:
  v27 = GetDlgItem(a2, 16779);
  GetClientRect(v27, &v51);
  v29 = (HWND)*((_QWORD *)this + 27);
  if ( v29 && *(_WORD *)v29 )
  {
    lpString = (LPCWSTR)(unsigned int)(v51.right - v51.left);
    ConfirmationDlgUtils::GetDrawTextExtent(v27, v29, v28, (unsigned int)&lpString, phico);
    v6 = HIDWORD(lpString) - v51.bottom;
    uElapse[1] = HIDWORD(lpString) - v51.bottom;
    SetWindowPos(v27, 0LL, 0, 0, v51.right - v51.left, SHIDWORD(lpString), 0x16u);
    SetWindowTextW(v27, *((LPCWSTR *)this + 27));
  }
  MapWindowPoints(v27, a2, (LPPOINT)&v51, 2u);
  v30 = 0;
  v52.left = v51.left;
  for ( v52.top = v6 + v51.bottom + *((_DWORD *)this + 33); v30 < *((_DWORD *)this + 96); ++v30 )
  {
    lpString = (LPCWSTR)0x7800000078LL;
    GenerateImage(
      *((struct IShellItem **)this + 6 * v30 + 36),
      (const struct tagSIZE *)&lpString,
      (struct ISharedBitmap **)this + 6 * v30 + 41);
  }
  v31 = 0;
  if ( *((_DWORD *)this + 96) )
  {
    do
      CTransferConfirmation::_DisplayItemVertical(this, v31++, a2, (struct tagPOINT *)&v52, (struct tagSIZE *)uElapse);
    while ( v31 < *((_DWORD *)this + 96) );
    v6 = uElapse[1];
    v5 = uElapse[0];
  }
  if ( (*((_BYTE *)this + 24) & 8) != 0 )
  {
    if ( *((_DWORD *)this + 28) )
    {
      lpString = 0LL;
      if ( (int)SHFormatResMessageArgAlloc((__int64)g_hinst, 16928LL, (__int64)&lpString) >= 0 )
      {
        SetDlgItemTextW(a2, 16663, lpString);
        LocalFree((HLOCAL)lpString);
      }
    }
    CheckDlgButton(a2, 16663, *((_DWORD *)this + 31) != 0);
  }
  else
  {
    v32 = GetDlgItem(a2, 16663);
    v34 = v32;
    if ( v32 )
    {
      ShowWindow(v32, 0);
      GetClientRect(v34, &v52);
      *((_DWORD *)this + 38) -= v52.bottom + *((_DWORD *)this + 33);
    }
  }
  if ( v5 )
  {
    EnumChildWindows(a2, ConfirmationDlgUtils::ShiftLeftCallBack, v5);
    if ( (GetWindowLongW(a2, -20) & 0x400000) == 0 )
      *((_DWORD *)this + 37) += v5;
  }
  if ( v6 )
  {
    v35 = (int *)&unk_1805855B0;
    v36 = 9LL;
    do
    {
      v37 = GetDlgItem(a2, *v35);
      if ( v37 )
        ConfirmationDlgUtils::ShiftWindow(v37, 0LL, v6, (int)v33);
      ++v35;
      --v36;
    }
    while ( v36 );
    *((_DWORD *)this + 38) += v6;
  }
  v38 = ConfirmationDlgUtils::CenterWindow(a2, (HWND)this + 35, &v52, v33);
  uFlags = 6;
  if ( v38 )
    uFlags = 4;
  SetWindowPos(
    a2,
    0LL,
    v52.left,
    v52.top,
    *((_DWORD *)this + 37) - *v4,
    *((_DWORD *)this + 38) - *((_DWORD *)this + 36),
    uFlags);
  v40 = *(_QWORD *)((char *)this + 36) - STCONFIRM_RECYCLE_ARP;
  if ( !v40 )
    v40 = *(_QWORD *)((char *)this + 44);
  if ( !v40 )
    goto LABEL_87;
  v41 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_ARP;
  if ( !v41 )
    v41 = *(_QWORD *)((char *)this + 44);
  if ( v41 )
  {
    v42 = 1LL;
  }
  else
  {
LABEL_87:
    v43 = GetDlgItem(a2, 6);
    v42 = 1LL;
    if ( v43 )
    {
      SetFocus(v43);
      v42 = 0LL;
    }
  }
  v44 = *((_QWORD *)this + 12);
  if ( v44 && (*(int (__fastcall **)(__int64, UINT *))(*(_QWORD *)v44 + 24LL))(v44, uElapse) >= 0 )
    *((_QWORD *)this + 35) = SetTimer(a2, 1uLL, uElapse[0], 0LL);
  v45 = GetDlgItem(a2, 100);
  if ( v45 )
    SendMessageW(v45, 0x160Cu, 0LL, 1LL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v46, &ConflictResolution_CRUD_Open_Stop);
  return v42;
}
