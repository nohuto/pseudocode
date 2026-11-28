/*
 * XREFs of ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x18038FEBC
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x18036B3C0 (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 *     ?_ApplyMultipleThreadProc@CFilePropSheetPage@@AEAAHXZ @ 0x18039BCBC (-_ApplyMultipleThreadProc@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x18039B6B4 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 *     ?_UpdateTriStateCheckboxes@CFilePropSheetPage@@AEAAXXZ @ 0x1803A8258 (-_UpdateTriStateCheckboxes@CFilePropSheetPage@@AEAAXXZ.c)
 *     HIDA_FillFindData @ 0x1803A8C40 (HIDA_FillFindData.c)
 *     ?HasUserCanceledAttributeProgressDlg@CFilePropSheetPage@@QEAAHXZ @ 0x180480FB4 (-HasUserCanceledAttributeProgressDlg@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBG@Z @ 0x1804813F4 (-_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBG@Z.c)
 *     ?_CreateAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ @ 0x1804814EC (-_CreateAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ.c)
 *     ?_DestroyAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ @ 0x1804815B4 (-_DestroyAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ.c)
 */

__int64 __fastcall CFilePropSheetPage::ApplyMultipleFileAttributes(CFilePropSheetPage *this)
{
  unsigned int v2; // edi
  unsigned int v3; // esi
  LONG v4; // ecx
  IUnknown *v5; // rcx
  HWND v6; // r8
  int v7; // eax
  __int64 v8; // xmm1_8
  int v10; // [rsp+30h] [rbp-D0h] BYREF
  HWND phwnd; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 dwItem1[264]; // [rsp+40h] [rbp-C0h] BYREF

  v2 = 0;
  if ( !(unsigned int)CFilePropSheetPage::_CreateAttributeProgressDlg(this) )
    return v2;
  v10 = 0;
  v3 = 0;
  v2 = 1;
  while ( (unsigned int)HIDA_FillFindData(
                          *(_QWORD *)(*((_QWORD *)this + 225) + 1152LL),
                          v3,
                          dwItem1,
                          (char *)this + 576,
                          1) )
  {
    if ( (unsigned int)CFilePropSheetPage::HasUserCanceledAttributeProgressDlg(this) )
    {
      v2 = 0;
      break;
    }
    if ( *((_DWORD *)this + 452) && (*((_BYTE *)this + 576) & 0x10) != 0 )
    {
      v2 = CFilePropSheetPage::_ApplyRecursiveFolderAttribsRetainElevatedHelper(this, dwItem1);
      v4 = 4096;
LABEL_12:
      SHChangeNotify(v4, 5u, dwItem1, 0LL);
      goto LABEL_13;
    }
    v5 = (IUnknown *)*((_QWORD *)this + 70);
    phwnd = 0LL;
    IUnknown_GetWindow(v5, &phwnd);
    v6 = phwnd;
    if ( !phwnd )
    {
      v6 = (HWND)*((_QWORD *)this + 235);
      phwnd = v6;
    }
    v2 = CFilePropSheetPage::_ApplyFileAttributesRetainElevatedHelper(this, dwItem1, v6, &v10);
    if ( v10 )
    {
      v4 = 0x2000;
      goto LABEL_12;
    }
LABEL_13:
    ++v3;
  }
  CFilePropSheetPage::_DestroyAttributeProgressDlg(this);
  if ( v2 )
  {
    CFilePropSheetPage::_UpdateTriStateCheckboxes(this);
    v7 = *((_DWORD *)this + 467);
    v8 = *(_QWORD *)((char *)this + 1860);
    *(_OWORD *)((char *)this + 1816) = *(_OWORD *)((char *)this + 1844);
    *((_QWORD *)this + 229) = v8;
    *((_DWORD *)this + 460) = v7;
  }
  SafeRelease<IViewSettings>((__int64 *)this + 306);
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  return v2;
}
