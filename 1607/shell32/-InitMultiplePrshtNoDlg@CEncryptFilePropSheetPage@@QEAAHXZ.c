/*
 * XREFs of ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x18036A92C
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x18036B3C0 (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 * Callees:
 *     SHGetFileInfoW_0 @ 0x18008280C (SHGetFileInfoW_0.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHRestricted @ 0x1800FB3A0 (SHRestricted.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     GetVolumeFlags @ 0x1802E3928 (GetVolumeFlags.c)
 *     ?_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z @ 0x1803A7704 (-_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x1803A7F80 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     HIDA_FillFindData @ 0x1803A8C40 (HIDA_FillFindData.c)
 */

__int64 __fastcall CEncryptFilePropSheetPage::InitMultiplePrshtNoDlg(CEncryptFilePropSheetPage *this)
{
  BOOL v2; // r15d
  unsigned int v3; // r14d
  unsigned int v4; // r13d
  int v5; // esi
  unsigned int v6; // edi
  BOOL v7; // r12d
  DWORD FileAttributesW; // eax
  unsigned int *v9; // rax
  UINT v10; // r9d
  const WCHAR *v11; // rcx
  __int64 v12; // xmm1_8
  int v13; // eax
  SHFILEINFOW psfi; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR FileName[264]; // [rsp+2F8h] [rbp+1F0h] BYREF
  WCHAR v17[264]; // [rsp+508h] [rbp+400h] BYREF
  WCHAR String1[264]; // [rsp+718h] [rbp+610h] BYREF

  memset_0(String1, 0, 0x208uLL);
  memset_0(v17, 0, 0x208uLL);
  v2 = 0;
  v3 = 0;
  v4 = -1;
  v5 = -1;
  v6 = 0;
  v7 = 1;
  while ( (unsigned int)HIDA_FillFindData(*(_QWORD *)(*((_QWORD *)this + 225) + 1152LL), v6, FileName, 0LL, 0) )
  {
    FileAttributesW = GetFileAttributesW(FileName);
    v4 &= FileAttributesW;
    v3 |= FileAttributesW;
    if ( !v2 )
    {
      v9 = (unsigned int *)GlobalLock(*(HGLOBAL *)(*((_QWORD *)this + 225) + 1152LL));
      v11 = 0LL;
      if ( v9 && (v6 == -1 || v6 < *v9) )
        v11 = (const WCHAR *)((char *)v9 + v9[v6 + 2]);
      SHGetFileInfoW_0(v11, 0, &psfi, v10, 0x408u);
      if ( String1[0] )
        v2 = lstrcmpW(String1, psfi.szTypeName) != 0;
      else
        StringCchCopyW((char *)String1, 260LL, (char *)psfi.szTypeName);
    }
    v5 &= GetVolumeFlags((char *)FileName, (LPWSTR)this + 850, 0x30u);
    if ( v7 )
    {
      PathRemoveFileSpecW(FileName);
      if ( v17[0] )
        v7 = lstrcmpiW(v17, FileName) == 0;
      else
        StringCchCopyW((char *)v17, 260LL, (char *)FileName);
    }
    ++v6;
  }
  if ( (v5 & 0x20000) != 0 && !SHRestricted(REST_NOENCRYPTION) )
    *((_BYTE *)this + 552) = 1;
  if ( (v5 & 0x10) != 0 )
    *(_DWORD *)(*((_QWORD *)this + 225) + 1172LL) = 1;
  if ( (v5 & 0x40) != 0 )
    *((_DWORD *)this + 139) = 1;
  if ( (v3 & 0x10) != 0 )
    *((_DWORD *)this + 453) = 1;
  CFilePropSheetPage::_SetInitialFileAttribs(this, v4, v3);
  v12 = *((_QWORD *)this + 229);
  v13 = *((_DWORD *)this + 460);
  *(_OWORD *)((char *)this + 1844) = *(_OWORD *)((char *)this + 1816);
  *(_QWORD *)((char *)this + 1860) = v12;
  *((_DWORD *)this + 467) = v13;
  if ( v7 )
  {
    LoadStringW(g_hinst, 0x2202u, FileName, 261);
    StringCchCatW(FileName, 261LL, (char *)v17);
    StringCchCopyW((char *)this + 24, 260LL, (char *)v17);
  }
  CFilePropSheetPage::_UpdateSizeField(this, 0LL);
  return 1LL;
}
