/*
 * XREFs of ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x1803C9CE0
 * Callers:
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x1803C8800 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180001FC8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4Re.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHGetPathFromIDListEx @ 0x180042980 (SHGetPathFromIDListEx.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     SHGetCompressedFileSizeW @ 0x1801FC6D0 (SHGetCompressedFileSizeW.c)
 *     ?IShellItem_ArePlaceholderFlagsSet@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x1802BED58 (-IShellItem_ArePlaceholderFlagsSet@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z.c)
 *     ?CanDeletePath@@YAJPEBG@Z @ 0x1803C582C (-CanDeletePath@@YAJPEBG@Z.c)
 *     ?UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z @ 0x1803C9AA0 (-UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z.c)
 *     ?UpdateTransferState@CFSTransfer@@UEAAJK@Z @ 0x1803C9BB0 (-UpdateTransferState@CFSTransfer@@UEAAJK@Z.c)
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z @ 0x1803CA274 (-_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z.c)
 *     ?_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z @ 0x1803CC4E8 (-_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z.c)
 *     ?_InitRecycleBin@CFSTransfer@@AEAAJXZ @ 0x1803CC830 (-_InitRecycleBin@CFSTransfer@@AEAAJXZ.c)
 */

__int64 __fastcall CFSTransfer::_CheckAndDeleteFile(
        CFSTransfer *this,
        unsigned int a2,
        struct IShellItem *a3,
        unsigned __int16 *a4,
        struct IShellItem **a5)
{
  unsigned __int64 v5; // rsi
  __int64 v10; // rcx
  int inited; // ebx
  unsigned int v12; // r9d
  __int64 v13; // rcx
  bool v14; // cl
  int v15; // eax
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rcx
  LPWSTR ExtensionW; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // eax
  int v24; // [rsp+28h] [rbp-D8h]
  int v25; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v26; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+48h] [rbp-B8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v29; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v30[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v31; // [rsp+68h] [rbp-98h]
  int v32; // [rsp+74h] [rbp-8Ch]
  WCHAR v33[816]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR pszPath[264]; // [rsp+8E0h] [rbp+7E0h] BYREF

  v5 = 0LL;
  v27 = 0LL;
  inited = CFSTransfer::_InitRecycleBin(this);
  if ( inited < 0 )
    goto LABEL_32;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    McTemplateU0(v10, (__int64)&Shell32_CopyEngine_WillRecycleToBin_Start);
  inited = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, GUID *, __int64 *))(**((_QWORD **)this + 101) + 160LL))(
             *((_QWORD *)this + 101),
             a4,
             &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
             &v27);
  if ( inited >= 0 )
    inited = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)v27 + 128LL))(v27, a4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    McTemplateU0(v13, (__int64)&Shell32_CopyEngine_WillRecycleToBin_Stop);
  if ( inited < 0 )
    goto LABEL_32;
  wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsageToService(v13, 0);
  v14 = (*((_BYTE *)this + 192) & 0x10) != 0 && IShellItem_ArePlaceholderFlagsSet(a3, PS_CLOUDFILE_PLACEHOLDER);
  v15 = *((_DWORD *)this + 48);
  if ( (v15 & 0x10) == 0 || (v15 & 0x400) != 0 && !v14 )
  {
    if ( (v15 & 0x800) == 0
      || (HIDWORD(v26) = 0, LODWORD(v26) = SHGetCompressedFileSizeW(a4, (_DWORD *)&v26 + 1), (_DWORD)v26 == -1)
      && GetLastError()
      || (v5 = v26) == 0 )
    {
      v5 = *((_QWORD *)this + 25);
    }
    inited = CanDeletePath(a4);
    if ( inited != -2147024891 )
    {
      if ( inited == -2147024893 )
        inited = -2144927709;
      goto LABEL_26;
    }
    inited = -2144927711;
LABEL_32:
    v22 = CFSTransfer::_HandleRecycleErrors(this, inited, a2, v12, a3);
    if ( v22 != 2555907 )
      inited = v22;
    goto LABEL_34;
  }
  inited = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v27 + 176LL))(v27, &v29);
  if ( inited < 0 )
    goto LABEL_32;
  inited = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST *))(*(_QWORD *)v27 + 152LL))(v27, &pidl);
  if ( inited < 0 )
    goto LABEL_32;
  SHGetPathFromIDListEx(pidl, pszPath, 0x104u, 2);
  CoTaskMemFree((LPVOID)pidl);
  memset_0(v30, 0, 0x880uLL);
  v16 = -1LL;
  v17 = -1LL;
  do
    ++v17;
  while ( pszPath[v17] );
  v30[0] = v17;
  if ( (int)StringCchCopyW((char *)v33, 260LL, (char *)a4) < 0 )
  {
    inited = -2144927688;
    goto LABEL_26;
  }
  CFSTransfer::UpdateTransferState((CFSTransfer *)((char *)this + 16));
  ExtensionW = PathFindExtensionW(v33);
  v20 = -1LL;
  do
    ++v20;
  while ( v33[v20] );
  do
    ++v16;
  while ( ExtensionW[v16] );
  v30[1] = v16 + 10 + v30[0] - v20;
  inited = CFSTransfer::_CheckFolderSizeAndDeleteability(this, (struct FOLDERDELETEINFO *)v30, v29);
  if ( inited >= 0 )
  {
    v5 = v31;
    v25 = v32;
    v24 = v32;
    CFSTransfer::UpdateProgress((CFSTransfer *)((char *)this + 16), v31);
    goto LABEL_26;
  }
  if ( inited == -2147024690 || inited == -2147024785 )
  {
    inited = -2144927688;
    goto LABEL_26;
  }
  if ( inited == -2144927744 )
  {
    inited = -2144927743;
    goto LABEL_32;
  }
LABEL_26:
  if ( inited < 0 )
    goto LABEL_32;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    McTemplateU0(v18, (__int64)&Shell32_CopyEngine_RecycleItem_Start);
  inited = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, _QWORD, unsigned __int64, struct IShellItem **, int, int))(*(_QWORD *)v27 + 88LL))(
             v27,
             a4,
             *((unsigned int *)this + 48),
             v5,
             a5,
             v24,
             v25);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    McTemplateU0(v21, (__int64)&Shell32_CopyEngine_RecycleItem_Stop);
  if ( inited < 0 )
    goto LABEL_32;
LABEL_34:
  SafeRelease<IUpdatableItemSet>(&v27);
  return (unsigned int)inited;
}
