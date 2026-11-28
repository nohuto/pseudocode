/*
 * XREFs of ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x180439A70
 * Callers:
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x1804389A0 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetPathFromIDListEx @ 0x1800FD240 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     SHGetCompressedFileSizeW @ 0x18028241C (SHGetCompressedFileSizeW.c)
 *     ?CanDeletePath@@YAJPEBG@Z @ 0x1804367E8 (-CanDeletePath@@YAJPEBG@Z.c)
 *     ?UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z @ 0x180439830 (-UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z.c)
 *     ?UpdateTransferState@CFSTransfer@@UEAAJK@Z @ 0x1804398C0 (-UpdateTransferState@CFSTransfer@@UEAAJK@Z.c)
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z @ 0x18043A050 (-_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z.c)
 *     ?_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z @ 0x18043CBF8 (-_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z.c)
 *     ?_InitRecycleBin@CFSTransfer@@AEAAJXZ @ 0x18043CF5C (-_InitRecycleBin@CFSTransfer@@AEAAJXZ.c)
 */

__int64 __fastcall CFSTransfer::_CheckAndDeleteFile(
        CFSTransfer *this,
        unsigned int a2,
        struct IShellItem *a3,
        char *a4,
        struct IShellItem **a5)
{
  unsigned __int64 v5; // rsi
  int inited; // ebx
  unsigned int v11; // r9d
  int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // rax
  LPWSTR ExtensionW; // rax
  __int64 v16; // rcx
  int v17; // eax
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v21; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v22[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v23; // [rsp+68h] [rbp-98h]
  int v24; // [rsp+70h] [rbp-90h]
  int v25; // [rsp+74h] [rbp-8Ch]
  WCHAR v26[816]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR pszPath[264]; // [rsp+8E0h] [rbp+7E0h] BYREF

  v5 = 0LL;
  v20 = 0LL;
  inited = CFSTransfer::_InitRecycleBin(this);
  if ( inited < 0 )
    goto LABEL_41;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_CopyEngine_WillRecycleToBin_Start);
  inited = (*(__int64 (__fastcall **)(_QWORD, char *, GUID *, __int64 *))(**((_QWORD **)this + 101) + 160LL))(
             *((_QWORD *)this + 101),
             a4,
             &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
             &v20);
  if ( inited >= 0 )
    inited = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v20 + 128LL))(v20, a4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_CopyEngine_WillRecycleToBin_Stop);
  if ( inited < 0 )
    goto LABEL_41;
  v12 = *((_DWORD *)this + 48);
  if ( (v12 & 0x10) != 0 && (v12 & 0x400) == 0 )
  {
    inited = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v20 + 176LL))(v20, &v21);
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST *))(*(_QWORD *)v20 + 152LL))(v20, &pidl);
      if ( inited >= 0 )
      {
        SHGetPathFromIDListEx(pidl, pszPath, 0x104u, 2);
        CoTaskMemFree((LPVOID)pidl);
        memset_0(v22, 0, 0x880uLL);
        v13 = -1LL;
        v14 = -1LL;
        do
          ++v14;
        while ( pszPath[v14] );
        v22[0] = v14;
        if ( (int)StringCchCopyW((char *)v26, 260LL, a4) < 0 )
          goto LABEL_25;
        CFSTransfer::UpdateTransferState((CFSTransfer *)((char *)this + 16), 5u);
        ExtensionW = PathFindExtensionW(v26);
        v16 = -1LL;
        do
          ++v16;
        while ( v26[v16] );
        do
          ++v13;
        while ( ExtensionW[v13] );
        v22[1] = v13 + 10 + v22[0] - v16;
        inited = CFSTransfer::_CheckFolderSizeAndDeleteability(this, (struct FOLDERDELETEINFO *)v22, v21);
        if ( inited >= 0 )
        {
          v5 = v23;
          CFSTransfer::UpdateProgress((CFSTransfer *)((char *)this + 16), v23, v23, v24, v24, v25, v25);
          goto LABEL_35;
        }
        if ( inited == -2147024690 || inited == -2147024785 )
        {
LABEL_25:
          inited = -2144927688;
          goto LABEL_35;
        }
        if ( inited != -2144927744 )
          goto LABEL_35;
        inited = -2144927743;
      }
    }
LABEL_41:
    v17 = CFSTransfer::_HandleRecycleErrors(this, inited, a2, v11, a3);
    if ( v17 != 2555907 )
      inited = v17;
    goto LABEL_43;
  }
  if ( (v12 & 0x800) == 0
    || (HIDWORD(pidl) = 0,
        LODWORD(pidl) = SHGetCompressedFileSizeW((unsigned __int16 *)a4, (_DWORD *)&pidl + 1),
        (_DWORD)pidl == -1)
    && GetLastError()
    || (v5 = (unsigned __int64)pidl) == 0 )
  {
    v5 = *((_QWORD *)this + 25);
  }
  inited = CanDeletePath((LPCWSTR)a4);
  if ( inited == -2147024891 )
  {
    inited = -2144927711;
    goto LABEL_41;
  }
  if ( inited == -2147024893 )
    inited = -2144927709;
LABEL_35:
  if ( inited < 0 )
    goto LABEL_41;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_CopyEngine_RecycleItem_Start);
  inited = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, unsigned __int64, struct IShellItem **))(*(_QWORD *)v20 + 88LL))(
             v20,
             a4,
             *((unsigned int *)this + 48),
             v5,
             a5);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_CopyEngine_RecycleItem_Stop);
  if ( inited < 0 )
    goto LABEL_41;
LABEL_43:
  SafeRelease<IUpdatableItemSet>(&v20);
  return (unsigned int)inited;
}
