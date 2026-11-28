/*
 * XREFs of ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x1803C6850
 * Callers:
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x1803C56B0 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHGetPathFromIDListEx @ 0x180062B50 (SHGetPathFromIDListEx.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     SHGetCompressedFileSizeW @ 0x1801FB5E0 (SHGetCompressedFileSizeW.c)
 *     ?CanDeletePath@@YAJPEBG@Z @ 0x1803C27CC (-CanDeletePath@@YAJPEBG@Z.c)
 *     ?UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z @ 0x1803C66D0 (-UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z.c)
 *     ?UpdateTransferState@CFSTransfer@@UEAAJK@Z @ 0x1803C6720 (-UpdateTransferState@CFSTransfer@@UEAAJK@Z.c)
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z @ 0x1803C6DB4 (-_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z.c)
 *     ?_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z @ 0x1803C8F6C (-_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z.c)
 *     ?_InitRecycleBin@CFSTransfer@@AEAAJXZ @ 0x1803C92B4 (-_InitRecycleBin@CFSTransfer@@AEAAJXZ.c)
 */

__int64 __fastcall CFSTransfer::_CheckAndDeleteFile(
        CFSTransfer *this,
        unsigned int a2,
        struct IShellItem *a3,
        unsigned __int16 *a4,
        struct IShellItem **a5)
{
  unsigned __int64 v5; // rdi
  __int64 v10; // rcx
  int inited; // ebx
  unsigned int v12; // r9d
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rcx
  LPWSTR ExtensionW; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // eax
  int v23; // [rsp+28h] [rbp-D8h]
  int v24; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v25; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+48h] [rbp-B8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v28; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v29[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v30; // [rsp+68h] [rbp-98h]
  int v31; // [rsp+74h] [rbp-8Ch]
  WCHAR v32[816]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR pszPath[264]; // [rsp+8E0h] [rbp+7E0h] BYREF

  v5 = 0LL;
  v26 = 0LL;
  inited = CFSTransfer::_InitRecycleBin(this);
  if ( inited < 0 )
    goto LABEL_27;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    TemplateEventDescriptor(v10, &Shell32_CopyEngine_WillRecycleToBin_Start);
  inited = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, GUID *, __int64 *))(**((_QWORD **)this + 101) + 160LL))(
             *((_QWORD *)this + 101),
             a4,
             &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
             &v26);
  if ( inited >= 0 )
    inited = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)v26 + 128LL))(v26, a4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    TemplateEventDescriptor(v13, &Shell32_CopyEngine_WillRecycleToBin_Stop);
  if ( inited < 0 )
    goto LABEL_27;
  v14 = *((_DWORD *)this + 48);
  if ( (v14 & 0x10) == 0 || (v14 & 0x400) != 0 )
  {
    if ( (v14 & 0x800) == 0
      || (HIDWORD(v25) = 0, LODWORD(v25) = SHGetCompressedFileSizeW(a4, (_DWORD *)&v25 + 1), (_DWORD)v25 == -1)
      && GetLastError()
      || (v5 = v25) == 0 )
    {
      v5 = *((_QWORD *)this + 25);
    }
    inited = CanDeletePath(a4);
    if ( inited != -2147024891 )
    {
      if ( inited == -2147024893 )
        inited = -2144927709;
      goto LABEL_21;
    }
    inited = -2144927711;
LABEL_27:
    v21 = CFSTransfer::_HandleRecycleErrors(this, inited, a2, v12, a3);
    if ( v21 != 2555907 )
      inited = v21;
    goto LABEL_29;
  }
  inited = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v26 + 176LL))(v26, &v28);
  if ( inited < 0 )
    goto LABEL_27;
  inited = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST *))(*(_QWORD *)v26 + 152LL))(v26, &pidl);
  if ( inited < 0 )
    goto LABEL_27;
  SHGetPathFromIDListEx(pidl, pszPath, 0x104u, 2);
  CoTaskMemFree((LPVOID)pidl);
  memset_0(v29, 0, 0x880uLL);
  v15 = -1LL;
  v16 = -1LL;
  do
    ++v16;
  while ( pszPath[v16] );
  v29[0] = v16;
  if ( (int)StringCchCopyW((char *)v32, 260LL, (char *)a4) < 0 )
  {
    inited = -2144927688;
    goto LABEL_21;
  }
  CFSTransfer::UpdateTransferState((CFSTransfer *)((char *)this + 16));
  ExtensionW = PathFindExtensionW(v32);
  v19 = -1LL;
  do
    ++v19;
  while ( v32[v19] );
  do
    ++v15;
  while ( ExtensionW[v15] );
  v29[1] = v15 + 10 + v29[0] - v19;
  inited = CFSTransfer::_CheckFolderSizeAndDeleteability(this, (struct FOLDERDELETEINFO *)v29, v28);
  if ( inited >= 0 )
  {
    v5 = v30;
    v24 = v31;
    v23 = v31;
    CFSTransfer::UpdateProgress((CFSTransfer *)((char *)this + 16), v30);
    goto LABEL_21;
  }
  if ( inited == -2147024690 || inited == -2147024785 )
  {
    inited = -2144927688;
    goto LABEL_21;
  }
  if ( inited == -2144927744 )
  {
    inited = -2144927743;
    goto LABEL_27;
  }
LABEL_21:
  if ( inited < 0 )
    goto LABEL_27;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    TemplateEventDescriptor(v17, &Shell32_CopyEngine_RecycleItem_Start);
  inited = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, _QWORD, unsigned __int64, struct IShellItem **, int, int))(*(_QWORD *)v26 + 88LL))(
             v26,
             a4,
             *((unsigned int *)this + 48),
             v5,
             a5,
             v23,
             v24);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    TemplateEventDescriptor(v20, &Shell32_CopyEngine_RecycleItem_Stop);
  if ( inited < 0 )
    goto LABEL_27;
LABEL_29:
  SafeRelease<IUpdatableItemSet>(&v26);
  return (unsigned int)inited;
}
