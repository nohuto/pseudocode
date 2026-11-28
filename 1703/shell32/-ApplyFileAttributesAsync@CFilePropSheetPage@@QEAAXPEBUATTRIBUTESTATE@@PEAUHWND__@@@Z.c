/*
 * XREFs of ?ApplyFileAttributesAsync@CFilePropSheetPage@@QEAAXPEBUATTRIBUTESTATE@@PEAUHWND__@@@Z @ 0x1802F9A18
 * Callers:
 *     ?Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802A0B80 (-Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z @ 0x180311DF4 (-_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z.c)
 */

void __fastcall CFilePropSheetPage::ApplyFileAttributesAsync(
        CFilePropSheetPage *this,
        const struct ATTRIBUTESTATE *a2,
        HWND a3)
{
  int v5; // eax
  DWORD (__cdecl *v6)(LPVOID); // rdx
  __int64 v7; // xmm1_8
  HWND v8; // rcx

  *((_QWORD *)this + 171) = a3;
  if ( a3 )
    EnableWindow(a3, 0);
  v5 = *((_DWORD *)a2 + 6);
  v6 = (DWORD (__cdecl *)(LPVOID))CFilePropSheetPage::s_ApplyMultipleThreadProc;
  v7 = *((_QWORD *)a2 + 2);
  *(_OWORD *)((char *)this + 1332) = *(_OWORD *)a2;
  *(_QWORD *)((char *)this + 1348) = v7;
  *((_DWORD *)this + 339) = v5;
  if ( !*(_DWORD *)(*((_QWORD *)this + 161) + 656LL) )
    v6 = (DWORD (__cdecl *)(LPVOID))CFilePropSheetPage::s_ApplySingleThreadProc;
  CFilePropSheetPage::_RunWorker(this, v6);
  v8 = (HWND)*((_QWORD *)this + 171);
  if ( v8 )
  {
    EnableWindow(v8, 1);
    *((_QWORD *)this + 171) = 0LL;
  }
}
