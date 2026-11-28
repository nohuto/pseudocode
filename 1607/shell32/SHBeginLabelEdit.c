/*
 * XREFs of SHBeginLabelEdit @ 0x180186D10
 * Callers:
 *     ?OnBeginLabelEdit@CDefView@@UEAAJPEAUIItem@@PEAUHWND__@@@Z @ 0x18015C4F0 (-OnBeginLabelEdit@CDefView@@UEAAJPEAUIItem@@PEAUHWND__@@@Z.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803A69A0 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_DlgProc@CRenameDialog@@AEAA_JI_K_J@Z @ 0x180517C0C (-_DlgProc@CRenameDialog@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x1800FD700 (SHCreateItemWithParent.c)
 *     SHLimitInputEdit @ 0x180186C50 (SHLimitInputEdit.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHBeginLabelEdit(IShellFolder *psfParent, LPCITEMIDLIST pidl, HWND hWnd, int a4, int a5)
{
  unsigned int v5; // r12d
  LONG_PTR WindowLongPtrW; // rax
  struct IShellFolderVtbl *lpVtbl; // rax
  int v10; // ecx
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rdi
  IShellFolder *v14; // rdx
  int v15; // eax
  __int64 v16; // [rsp+40h] [rbp-30h] BYREF
  void *ppvItem; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  LPCWSTR lpString; // [rsp+58h] [rbp-18h] BYREF
  IShellFolder *psf[2]; // [rsp+60h] [rbp-10h] BYREF
  const ITEMIDLIST *v21; // [rsp+B8h] [rbp+48h] BYREF
  int v22; // [rsp+C8h] [rbp+58h] BYREF

  v22 = a4;
  v21 = pidl;
  v5 = 1;
  if ( a5 == 1 )
  {
    WindowLongPtrW = GetWindowLongPtrW(hWnd, -20);
    SetWindowLongPtrW(hWnd, -20, WindowLongPtrW & 0xFFFFFFFFFFFFDFFFuLL);
    pidl = v21;
  }
  if ( SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvItem + 48LL))(ppvItem, 541065232LL, &a5) >= 0
      && (a5 & 0x10) != 0 )
    {
      v5 = 0;
      if ( (*(int (__fastcall **)(void *, __int64, LPCWSTR *))(*(_QWORD *)ppvItem + 40LL))(
             ppvItem,
             2147684353LL,
             &lpString) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)ppvItem + 40LL))(ppvItem, 2147581953LL, &pv) >= 0 )
        {
          SetWindowTextW(hWnd, lpString);
          if ( (a5 & 0x20400000) != 0x20000000 && !StrCmpICW((LPCWSTR)pv, lpString) )
          {
            v12 = -1LL;
            v13 = -1LL;
            do
              ++v13;
            while ( lpString[v13] );
            if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, IShellFolder **))(*(_QWORD *)ppvItem + 136LL))(
                   ppvItem,
                   &PKEY_FileExtension,
                   psf) >= 0 )
            {
              v14 = psf[0];
              do
                ++v12;
              while ( *((_WORD *)&psf[0]->lpVtbl + v12) );
              if ( v12 < v13 )
              {
                v15 = StrCmpICW((LPCWSTR)pv + v13 - v12, (LPCWSTR)psf[0]);
                v14 = psf[0];
                if ( !v15 )
                  v13 -= v12;
              }
              CoTaskMemFree(v14);
            }
            SendMessageW(hWnd, 0xB1u, 0LL, v13);
          }
          lpVtbl = psfParent->lpVtbl;
          v16 = 0LL;
          if ( ((int (__fastcall *)(IShellFolder *, _QWORD, __int64, const ITEMIDLIST **, GUID *, _QWORD, __int64 *))lpVtbl->GetUIObjectOf)(
                 psfParent,
                 0LL,
                 1LL,
                 &v21,
                 &GUID_1df0d7f1_b267_4d28_8b10_12e23202a5c4,
                 0LL,
                 &v16) < 0 )
            ((void (__fastcall *)(IShellFolder *, GUID *, __int64 *))psfParent->lpVtbl->QueryInterface)(
              psfParent,
              &GUID_1df0d7f1_b267_4d28_8b10_12e23202a5c4,
              &v16);
          if ( v16 )
          {
            if ( (**(int (__fastcall ***)(__int64, GUID *, IShellFolder **))v16)(
                   v16,
                   &GUID_000214e6_0000_0000_c000_000000000046,
                   psf) >= 0 )
            {
              SHLimitInputEdit(hWnd, psf[0]);
              ((void (__fastcall *)(IShellFolder *))psf[0]->lpVtbl->Release)(psf[0]);
            }
            (*(void (__fastcall **)(__int64, LPVOID, int *))(*(_QWORD *)v16 + 32LL))(v16, pv, &v22);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
          CoTaskMemFree(pv);
        }
        CoTaskMemFree((LPVOID)lpString);
      }
      v10 = 128;
      if ( v22 )
        v10 = v22;
      SendMessageW(hWnd, 0xC5u, v10, 0LL);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
  }
  return v5;
}
