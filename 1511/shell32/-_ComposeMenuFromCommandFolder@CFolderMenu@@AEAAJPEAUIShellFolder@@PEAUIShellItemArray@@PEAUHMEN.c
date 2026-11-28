/*
 * XREFs of ?_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAII@Z @ 0x180374F30
 * Callers:
 *     ?QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1803749A0 (-QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     IUnknown_SetSelection @ 0x1800BF454 (IUnknown_SetSelection.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetRightSideAndTotalCommand@CFolderMenu@@AEAAJPEAUIEnumIDList@@PEAUIShellFolder@@PEAUIShellItemArray@@PEAI3@Z @ 0x180375630 (-_GetRightSideAndTotalCommand@CFolderMenu@@AEAAJPEAUIEnumIDList@@PEAUIShellFolder@@PEAUIShellIte.c)
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x18037585C (-_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x1804F63E8 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 */

__int64 __fastcall CFolderMenu::_ComposeMenuFromCommandFolder(
        IUnknown **this,
        struct IShellFolder *a2,
        struct IShellItemArray *a3,
        HMENU a4,
        BOOL a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int *a8,
        unsigned int a9)
{
  struct IShellFolderVtbl *lpVtbl; // rax
  char v13; // si
  int v14; // r15d
  unsigned int v15; // r14d
  unsigned int v16; // ecx
  BOOL v17; // eax
  unsigned int v18; // r13d
  struct IShellFolderVtbl *v19; // rax
  unsigned int v20; // r14d
  unsigned int v21; // r13d
  IUnknown **v22; // rdi
  int v23; // edx
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-A1h]
  BOOL v26; // [rsp+60h] [rbp-61h] BYREF
  unsigned int v27; // [rsp+64h] [rbp-5Dh] BYREF
  unsigned int v28; // [rsp+68h] [rbp-59h] BYREF
  struct IShellItemArray *v29; // [rsp+70h] [rbp-51h]
  HMENU v30; // [rsp+78h] [rbp-49h]
  IUnknown **v31; // [rsp+80h] [rbp-41h]
  unsigned int *v32; // [rsp+88h] [rbp-39h]
  BOOL v33[2]; // [rsp+90h] [rbp-31h] BYREF
  IUnknown *punk; // [rsp+98h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+A0h] [rbp-21h] BYREF
  int v36; // [rsp+A8h] [rbp-19h] BYREF

  v32 = a8;
  v27 = a7;
  lpVtbl = a2->lpVtbl;
  v31 = this;
  v30 = a4;
  v29 = a3;
  v13 = 0;
  v14 = ((__int64 (__fastcall *)(struct IShellFolder *, _QWORD, __int64, IUnknown **))lpVtbl->EnumObjects)(
          a2,
          0LL,
          96LL,
          &punk);
  if ( !v14 )
  {
    IUnknown_SetSite(punk, this[1]);
    v15 = 0;
    CFolderMenu::_GetRightSideAndTotalCommand(
      (CFolderMenu *)this,
      (struct IEnumIDList *)punk,
      a2,
      a3,
      (unsigned int *)&v26,
      &v28);
    v16 = a9;
    if ( a9 > v26 )
      v15 = a9 - v26;
    v17 = 0;
    v18 = 0;
    v26 = 0;
    if ( v15 )
    {
      do
      {
        if ( v14 )
          break;
        v14 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPVOID *, _QWORD))punk->lpVtbl[1].QueryInterface)(
                punk,
                1LL,
                &pv,
                0LL);
        if ( v14 >= 0 )
        {
          v19 = a2->lpVtbl;
          v36 = 0;
          if ( ((int (__fastcall *)(struct IShellFolder *, LPVOID, _QWORD, GUID *, BOOL *))v19->BindToObject)(
                 a2,
                 pv,
                 0LL,
                 &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                 v33) >= 0 )
          {
            IUnknown_SetSite(*(IUnknown **)v33, v31[1]);
            IUnknown_SetSelection(*(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v33, (__int64)v29);
            (*(void (__fastcall **)(_QWORD, struct IShellItemArray *, _QWORD, int *))(**(_QWORD **)v33 + 56LL))(
              *(_QWORD *)v33,
              v29,
              0LL,
              &v36);
            IUnknown_SetSite(*(IUnknown **)v33, 0LL);
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v33 + 16LL))(*(_QWORD *)v33);
          }
          if ( (v36 & 2) != 0 )
            ++v26;
          else
            ++v18;
          CoTaskMemFree(pv);
        }
      }
      while ( v18 < v15 );
      v17 = v26;
      v16 = a9;
    }
    v20 = v17 + v16;
    v26 = 0;
    v36 = 0;
    if ( v17 + v16 < v28 )
    {
      v21 = a7;
      do
      {
        if ( v21 > a6
          || ((unsigned int (__fastcall *)(IUnknown *, __int64, LPVOID *))punk->lpVtbl[1].QueryInterface)(
               punk,
               1LL,
               &pv) )
        {
          break;
        }
        v22 = v31;
        ++v20;
        IUnknown_SetSite((IUnknown *)a2, v31[1]);
        v14 = ((__int64 (__fastcall *)(struct IShellFolder *, LPVOID, _QWORD, GUID *, BOOL *))a2->lpVtbl->BindToObject)(
                a2,
                pv,
                0LL,
                &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                v33);
        IUnknown_SetSite((IUnknown *)a2, 0LL);
        if ( v14 >= 0 )
        {
          SecuritySet[0] = a5;
          CFolderMenu::_InsertCommandToMenu(
            v22,
            *(_QWORD *)v33,
            v29,
            v30,
            *(_QWORD *)SecuritySet,
            a6,
            v21,
            &v26,
            &v36,
            *((_DWORD *)v22 + 27) == 0,
            &v27);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v33 + 16LL))(*(_QWORD *)v33);
          v21 = v27;
        }
        CoTaskMemFree(pv);
      }
      while ( v20 < v28 );
      v13 = v36;
      a7 = v21;
    }
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    if ( (v13 & 4) != 0 )
      SHEnableMenuCheckMarkOrBmp(v30, v23);
  }
  *v32 = a7;
  return (unsigned int)v14;
}
