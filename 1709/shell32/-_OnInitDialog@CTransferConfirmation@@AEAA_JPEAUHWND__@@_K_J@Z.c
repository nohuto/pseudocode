/*
 * XREFs of ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x180183618
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18036F840 (-_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180001FC8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4Re.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180013B04 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x18001A478 (SHFormatResMessageArgAlloc.c)
 *     LoadIconWithScaleDown @ 0x180064314 (LoadIconWithScaleDown.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?SHInitializeInfotipControl@@YAXPEAUHWND__@@@Z @ 0x18008B2A4 (-SHInitializeInfotipControl@@YAXPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x180184124 (-_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x1801ACDB0 (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     ?SHCreateInfotipControl@@YAJPEAUHWND__@@PEAPEAU1@@Z @ 0x1801E5FB8 (-SHCreateInfotipControl@@YAJPEAUHWND__@@PEAPEAU1@@Z.c)
 *     ?GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z @ 0x180229F6C (-GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z.c)
 *     ?CenterWindow@ConfirmationDlgUtils@@YAHPEAUHWND__@@PEBUtagRECT@@PEAUtagPOINT@@@Z @ 0x18033ADF0 (-CenterWindow@ConfirmationDlgUtils@@YAHPEAUHWND__@@PEBUtagRECT@@PEAUtagPOINT@@@Z.c)
 *     ?GetDrawTextExtent@ConfirmationDlgUtils@@YAJPEAUHWND__@@PEBGKPEAUtagSIZE@@@Z @ 0x18033B098 (-GetDrawTextExtent@ConfirmationDlgUtils@@YAJPEAUHWND__@@PEBGKPEAUtagSIZE@@@Z.c)
 *     ?ShiftWindow@ConfirmationDlgUtils@@YAXPEAUHWND__@@HH@Z @ 0x18033B4C8 (-ShiftWindow@ConfirmationDlgUtils@@YAXPEAUHWND__@@HH@Z.c)
 *     ?GenerateImage@@YAJPEAUIShellItem@@PEBUtagSIZE@@PEAPEAUISharedBitmap@@@Z @ 0x18036D678 (-GenerateImage@@YAJPEAUIShellItem@@PEBUtagSIZE@@PEAPEAUISharedBitmap@@@Z.c)
 *     ?_CalculateMetrics@CTransferConfirmation@@AEAAHPEAUHWND__@@@Z @ 0x18036F7A0 (-_CalculateMetrics@CTransferConfirmation@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_DisplayItemVertical@CTransferConfirmation@@AEAAJIPEAUHWND__@@PEAUtagPOINT@@PEAUtagSIZE@@@Z @ 0x18036F8DC (-_DisplayItemVertical@CTransferConfirmation@@AEAAJIPEAUHWND__@@PEAUtagPOINT@@PEAUtagSIZE@@@Z.c)
 *     ?_FormatDescriptionText@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x18036FECC (-_FormatDescriptionText@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetupForDeleteMultiple@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x1803711E8 (-_SetupForDeleteMultiple@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetupForFileNotFound@CTransferConfirmation@@AEAAJXZ @ 0x180371274 (-_SetupForFileNotFound@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_SetupForInUseByApp@CTransferConfirmation@@AEAAJPEAUHWND__@@H@Z @ 0x1803713A0 (-_SetupForInUseByApp@CTransferConfirmation@@AEAAJPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CTransferConfirmation::_OnInitDialog(CTransferConfirmation *this, HWND a2)
{
  HWND v4; // r13
  int v5; // r14d
  int v6; // r12d
  HWND *v7; // rsi
  unsigned __int16 v8; // r8
  __int64 v9; // rdx
  HWND DlgItem; // r15
  SHSTOCKICONID v11; // ecx
  HICON *v12; // rsi
  HRESULT IconWithScaleDown; // eax
  int v14; // r8d
  HWND v15; // rdx
  __int64 v16; // rcx
  unsigned int v17; // r15d
  __int64 v18; // rax
  int v19; // r8d
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  HWND v35; // rdx
  HWND v36; // r8
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rax
  int v40; // edx
  __int64 v41; // rax
  HWND v42; // rax
  HWND v43; // rsi
  const unsigned __int16 *v44; // r8
  HWND v45; // rdx
  unsigned int i; // esi
  unsigned int v47; // esi
  HWND v48; // rax
  struct tagPOINT *v49; // r9
  HWND v50; // rsi
  int *v51; // rsi
  __int64 v52; // r14
  HWND v53; // rax
  int v54; // eax
  UINT uFlags; // edx
  __int64 v56; // rax
  __int64 v57; // rax
  HWND v58; // rax
  __int64 v59; // rcx
  HWND v60; // rax
  __int64 v61; // rcx
  struct tagSIZE *phico; // [rsp+20h] [rbp-49h]
  LPCWSTR lpString; // [rsp+40h] [rbp-29h] BYREF
  UINT uElapse[2]; // [rsp+48h] [rbp-21h] BYREF
  tagRECT v66; // [rsp+50h] [rbp-19h] BYREF
  tagRECT v67; // [rsp+60h] [rbp-9h] BYREF
  tagRECT Rect; // [rsp+70h] [rbp+7h] BYREF

  CTransferConfirmation::_CalculateMetrics(this, a2);
  v4 = (HWND)((char *)this + 140);
  *(_QWORD *)uElapse = 0LL;
  v5 = 0;
  v6 = 0;
  GetWindowRect(a2, (LPRECT)((char *)this + 140));
  v7 = (HWND *)((char *)this + 408);
  if ( (int)SHCreateInfotipControl(a2, (HWND *)this + 51) >= 0 )
  {
    SHInitializeInfotipControl(*v7);
    SendMessageW(*v7, 0x418u, 0LL, *((_DWORD *)this + 37) - *(_DWORD *)v4);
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
  v17 = 1;
  v18 = *(_QWORD *)((char *)this + 36) - STCONFIRM_IN_USE_STREAM;
  if ( !v18 )
    v18 = *(_QWORD *)((char *)this + 44);
  if ( !v18 )
  {
    v19 = 0;
LABEL_23:
    CTransferConfirmation::_SetupForInUseByApp(this, a2, v19);
    goto LABEL_92;
  }
  v20 = *(_QWORD *)((char *)this + 36) - STCONFIRM_IN_USE_STORAGE;
  if ( !v20 )
    v20 = *(_QWORD *)((char *)this + 44);
  if ( !v20 )
  {
    v19 = 1;
    goto LABEL_23;
  }
  v21 = *(_QWORD *)((char *)this + 36) - STCONFIRM_FILE_NOT_FOUND;
  if ( !v21 )
    v21 = *(_QWORD *)((char *)this + 44);
  if ( !v21 )
  {
    CTransferConfirmation::_SetupForFileNotFound(this);
    goto LABEL_91;
  }
  v22 = *(_QWORD *)((char *)this + 36) - STCONFIRM_COPY_DISK_FULL;
  if ( !v22 )
    v22 = *(_QWORD *)((char *)this + 44);
  if ( !v22 )
    goto LABEL_90;
  v23 = *(_QWORD *)((char *)this + 36) - STCONFIRM_MOVE_DISK_FULL;
  if ( !v23 )
    v23 = *(_QWORD *)((char *)this + 44);
  if ( !v23 )
    goto LABEL_90;
  v24 = *(_QWORD *)((char *)this + 36) - STCONFIRM_RECYCLE_DISK_FULL;
  if ( !v24 )
    v24 = *(_QWORD *)((char *)this + 44);
  if ( !v24 )
    goto LABEL_90;
  v25 = *(_QWORD *)((char *)this + 36) - STCONFIRM_OTHER_DISK_FULL;
  if ( !v25 )
    v25 = *(_QWORD *)((char *)this + 44);
  if ( !v25 )
  {
LABEL_90:
    CTransferConfirmation::_SetupForDiskFull(this, a2);
    goto LABEL_91;
  }
  v26 = *(_QWORD *)((char *)this + 36) - STCONFIRM_RECYCLE_MULTIPLE;
  if ( !v26 )
    v26 = *(_QWORD *)((char *)this + 44);
  if ( !v26 )
    goto LABEL_89;
  v27 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_MULTIPLE;
  if ( !v27 )
    v27 = *(_QWORD *)((char *)this + 44) - *((_QWORD *)&STCONFIRM_PERMANENTDELETE_MULTIPLE + 1);
  if ( !v27 )
    goto LABEL_89;
  v28 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_TOOLARGE_MULTIPLE;
  if ( !v28 )
    v28 = *(_QWORD *)((char *)this + 44);
  if ( !v28 )
  {
LABEL_89:
    CTransferConfirmation::_SetupForDeleteMultiple(this, v15);
    goto LABEL_92;
  }
  wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsageToService(v16, 3u);
  v29 = *(_QWORD *)((char *)this + 36) - STCONFIRM_DELETE_CLOUDFILE;
  if ( !v29 )
    v29 = *(_QWORD *)((char *)this + 44);
  if ( v29 )
  {
    v30 = *(_QWORD *)((char *)this + 36) - STCONFIRM_DELETE_MULTIPLE_CLOUDFILE;
    if ( !v30 )
      v30 = *(_QWORD *)((char *)this + 44);
    if ( v30 )
    {
      v31 = *(_QWORD *)((char *)this + 36) - STCONFIRM_DELETE_CLOUDFOLDER;
      if ( !v31 )
        v31 = *(_QWORD *)((char *)this + 44);
      if ( v31 )
      {
        v32 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE;
        if ( !v32 )
          v32 = *(_QWORD *)((char *)this + 44);
        if ( v32 )
        {
          v33 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_CLOUDFILE;
          if ( !v33 )
            v33 = *(_QWORD *)((char *)this + 44);
          if ( v33 )
          {
            v34 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_CLOUDFOLDER;
            if ( !v34 )
              v34 = *(_QWORD *)((char *)this + 44);
            if ( v34 )
            {
              if ( !*((_QWORD *)this + 24) )
                goto LABEL_92;
LABEL_91:
              CTransferConfirmation::_FormatDescriptionText(this, a2);
              goto LABEL_92;
            }
          }
        }
      }
    }
  }
  v36 = GetDlgItem(a2, 16978);
  if ( v36 )
  {
    v37 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_CLOUDFILE;
    if ( !v37 )
      v37 = *(_QWORD *)((char *)this + 44);
    if ( !v37 )
      goto LABEL_80;
    v38 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_CLOUDFOLDER;
    if ( !v38 )
      v38 = *(_QWORD *)((char *)this + 44);
    if ( !v38 )
      goto LABEL_80;
    v39 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE;
    if ( !v39 )
      v39 = *(_QWORD *)((char *)this + 44);
    if ( v39 )
      v40 = 5;
    else
LABEL_80:
      v40 = 0;
    ShowWindow(v36, v40);
  }
  v41 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE;
  if ( !v41 )
    v41 = *(_QWORD *)((char *)this + 44);
  if ( v41 )
    CTransferConfirmation::_FormatDescriptionText(this, a2);
  else
    CTransferConfirmation::_SetupForDeleteMultiple(this, v35);
  v42 = GetDlgItem(a2, 6);
  if ( v42 )
  {
    SetFocus(v42);
    v17 = 0;
  }
LABEL_92:
  v43 = GetDlgItem(a2, 16779);
  GetClientRect(v43, &v66);
  v45 = (HWND)*((_QWORD *)this + 27);
  if ( v45 && *(_WORD *)v45 )
  {
    lpString = (LPCWSTR)(unsigned int)(v66.right - v66.left);
    ConfirmationDlgUtils::GetDrawTextExtent(v43, v45, v44, (unsigned int)&lpString, phico);
    v6 = HIDWORD(lpString) - v66.bottom;
    uElapse[1] = HIDWORD(lpString) - v66.bottom;
    SetWindowPos(v43, 0LL, 0, 0, v66.right - v66.left, SHIDWORD(lpString), 0x16u);
    SetWindowTextW(v43, *((LPCWSTR *)this + 27));
  }
  MapWindowPoints(v43, a2, (LPPOINT)&v66, 2u);
  v67.left = v66.left;
  v67.top = v6 + v66.bottom + *((_DWORD *)this + 33);
  for ( i = 0; i < *((_DWORD *)this + 96); ++i )
  {
    lpString = (LPCWSTR)0x7800000078LL;
    GenerateImage(
      *((struct IShellItem **)this + 6 * i + 36),
      (const struct tagSIZE *)&lpString,
      (struct ISharedBitmap **)this + 6 * i + 41);
  }
  v47 = 0;
  if ( *((_DWORD *)this + 96) )
  {
    do
      CTransferConfirmation::_DisplayItemVertical(this, v47++, a2, (struct tagPOINT *)&v67, (struct tagSIZE *)uElapse);
    while ( v47 < *((_DWORD *)this + 96) );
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
    v48 = GetDlgItem(a2, 16663);
    v50 = v48;
    if ( v48 )
    {
      ShowWindow(v48, 0);
      GetClientRect(v50, &v67);
      *((_DWORD *)this + 38) -= v67.bottom + *((_DWORD *)this + 33);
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
    v51 = (int *)&unk_180585DC0;
    v52 = 9LL;
    do
    {
      v53 = GetDlgItem(a2, *v51);
      if ( v53 )
        ConfirmationDlgUtils::ShiftWindow(v53, 0LL, v6, (int)v49);
      ++v51;
      --v52;
    }
    while ( v52 );
    *((_DWORD *)this + 38) += v6;
    v4 = (HWND)((char *)this + 140);
  }
  v54 = ConfirmationDlgUtils::CenterWindow(a2, v4, &v67, v49);
  uFlags = 6;
  if ( v54 )
    uFlags = 4;
  SetWindowPos(
    a2,
    0LL,
    v67.left,
    v67.top,
    *((_DWORD *)this + 37) - *(_DWORD *)v4,
    *((_DWORD *)this + 38) - *((_DWORD *)this + 36),
    uFlags);
  v56 = *(_QWORD *)((char *)this + 36) - STCONFIRM_RECYCLE_ARP;
  if ( !v56 )
    v56 = *(_QWORD *)((char *)this + 44);
  if ( !v56 )
    goto LABEL_120;
  v57 = *(_QWORD *)((char *)this + 36) - STCONFIRM_PERMANENTDELETE_ARP;
  if ( !v57 )
    v57 = *(_QWORD *)((char *)this + 44);
  if ( !v57 )
  {
LABEL_120:
    v58 = GetDlgItem(a2, 6);
    if ( v58 )
    {
      SetFocus(v58);
      v17 = 0;
    }
  }
  v59 = *((_QWORD *)this + 12);
  if ( v59 && (*(int (__fastcall **)(__int64, UINT *))(*(_QWORD *)v59 + 24LL))(v59, uElapse) >= 0 )
    *((_QWORD *)this + 35) = SetTimer(a2, 1uLL, uElapse[0], 0LL);
  v60 = GetDlgItem(a2, 100);
  if ( v60 )
    SendMessageW(v60, 0x160Cu, 0LL, 1LL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v61, (__int64)&ConflictResolution_CRUD_Open_Stop);
  return v17;
}
