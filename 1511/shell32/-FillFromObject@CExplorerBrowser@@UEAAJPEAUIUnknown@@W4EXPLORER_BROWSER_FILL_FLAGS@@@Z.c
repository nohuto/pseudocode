/*
 * XREFs of ?FillFromObject@CExplorerBrowser@@UEAAJPEAUIUnknown@@W4EXPLORER_BROWSER_FILL_FLAGS@@@Z @ 0x1803BF4A0
 * Callers:
 *     ?Initialize@CExplorerBrowser@@UEAAJPEAUHWND__@@PEAUIDataObject@@PEAUtagRECT@@@Z @ 0x1803BFC00 (-Initialize@CExplorerBrowser@@UEAAJPEAUHWND__@@PEAUIDataObject@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800CB670 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_BrowseToResultsFolder@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@@Z @ 0x1803C0808 (-_BrowseToResultsFolder@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@@Z.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x1803C0D84 (-_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z.c)
 */

int __fastcall CExplorerBrowser::FillFromObject(CExplorerBrowser *this, struct IUnknown *a2, __int32 a3)
{
  void *v6; // [rsp+20h] [rbp-18h]

  if ( (*((_BYTE *)this + 256) & 0x10) == 0 )
    *((_DWORD *)this + 141) |= 0x200u;
  if ( *((_QWORD *)this + 73) )
  {
    if ( a2 )
      return CExplorerBrowser::_PopulateWithWalkResults(
               (CExplorerBrowser *)((char *)this - 32),
               (enum EXPLORER_BROWSER_FILL_FLAGS)a3,
               a2);
    return -2147418113;
  }
  if ( *((_QWORD *)this + 71) )
    return -2147418113;
  if ( a2 )
  {
    *((_QWORD *)this + 71) = a2;
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  }
  *((_DWORD *)this + 65) = a3;
  *((_DWORD *)this + 64) |= 1u;
  if ( !*((_QWORD *)this + 75) )
    TResourceStringAllocCopyEx<unsigned short *>(
      g_hinst,
      29442LL,
      a3,
      (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_1800CB820,
      v6,
      (char *)this + 600);
  return CExplorerBrowser::_BrowseToResultsFolder(
           (CExplorerBrowser *)((char *)this - 32),
           (enum EXPLORER_BROWSER_FILL_FLAGS)a3);
}
