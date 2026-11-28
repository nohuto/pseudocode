/*
 * XREFs of SHBeginLabelEdit @ 0x18050DBF8
 * Callers:
 *     ?OnBeginLabelEdit@CDefView@@UEAAJPEAUIItem@@PEAUHWND__@@@Z @ 0x1802AD950 (-OnBeginLabelEdit@CDefView@@UEAAJPEAUIItem@@PEAUHWND__@@@Z.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803529F8 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_DlgProc@CRenameDialog@@AEAA_JI_K_J@Z @ 0x1805480EC (-_DlgProc@CRenameDialog@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemWithParent @ 0x1801056B0 (SHCreateItemWithParent.c)
 *     SHLimitInputEdit @ 0x1802CB650 (SHLimitInputEdit.c)
 */

__int64 __fastcall SHBeginLabelEdit(IShellFolder *psfParent, LPCITEMIDLIST pidl, HWND hWnd, int a4, int a5)
{
  unsigned int v5; // r13d
  LONG_PTR WindowLongPtrW; // rax
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rsi
  WCHAR *v11; // rdx
  int v12; // eax
  struct IShellFolderVtbl *lpVtbl; // rax
  int v14; // ecx
  __int64 v16; // [rsp+40h] [rbp-30h] BYREF
  BOOL SecuritySet[2]; // [rsp+48h] [rbp-28h] BYREF
  LPCWSTR pszStr1; // [rsp+50h] [rbp-20h] BYREF
  LPCWSTR lpString; // [rsp+58h] [rbp-18h] BYREF
  LPCWSTR pszStr2[2]; // [rsp+60h] [rbp-10h] BYREF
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
  if ( SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)SecuritySet) >= 0 )
  {
    if ( (*(int (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)SecuritySet + 48LL))(
           *(_QWORD *)SecuritySet,
           541065232LL,
           &a5) >= 0
      && (a5 & 0x10) != 0 )
    {
      v5 = 0;
      if ( (*(int (__fastcall **)(_QWORD, __int64, LPCWSTR *))(**(_QWORD **)SecuritySet + 40LL))(
             *(_QWORD *)SecuritySet,
             2147684353LL,
             &lpString) >= 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, __int64, LPCWSTR *))(**(_QWORD **)SecuritySet + 40LL))(
               *(_QWORD *)SecuritySet,
               2147581953LL,
               &pszStr1) >= 0 )
        {
          SetWindowTextW(hWnd, lpString);
          if ( (a5 & 0x20400000) != 0x20000000 && !StrCmpICW(pszStr1, lpString) )
          {
            v9 = -1LL;
            v10 = -1LL;
            do
              ++v10;
            while ( lpString[v10] );
            if ( (*(int (__fastcall **)(_QWORD, const PROPERTYKEY *, LPCWSTR *))(**(_QWORD **)SecuritySet + 136LL))(
                   *(_QWORD *)SecuritySet,
                   &PKEY_FileExtension,
                   pszStr2) >= 0 )
            {
              v11 = (WCHAR *)pszStr2[0];
              do
                ++v9;
              while ( pszStr2[0][v9] );
              if ( v9 < v10 )
              {
                v12 = StrCmpICW(&pszStr1[v10 - v9], pszStr2[0]);
                v11 = (WCHAR *)pszStr2[0];
                if ( !v12 )
                  v10 -= v9;
              }
              CoTaskMemFree(v11);
            }
            SendMessageW(hWnd, 0xB1u, 0LL, v10);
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
            if ( (**(int (__fastcall ***)(__int64, GUID *, LPCWSTR *))v16)(
                   v16,
                   &GUID_000214e6_0000_0000_c000_000000000046,
                   pszStr2) >= 0 )
            {
              SHLimitInputEdit(hWnd, (IShellFolder *)pszStr2[0]);
              (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)pszStr2[0] + 16LL))(pszStr2[0]);
            }
            (*(void (__fastcall **)(__int64, LPCWSTR, int *))(*(_QWORD *)v16 + 32LL))(v16, pszStr1, &v22);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
          CoTaskMemFree((LPVOID)pszStr1);
        }
        CoTaskMemFree((LPVOID)lpString);
      }
      v14 = 128;
      if ( v22 )
        v14 = v22;
      SendMessageW(hWnd, 0xC5u, v14, 0LL);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return v5;
}
