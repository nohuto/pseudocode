/*
 * XREFs of ?_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAII@Z @ 0x1803E3444
 * Callers:
 *     ?QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1803E2CA0 (-QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x18002E18C (-IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetRightSideAndTotalCommand@CFolderMenu@@AEAAJPEAUIEnumIDList@@PEAUIShellFolder@@PEAUIShellItemArray@@PEAI3@Z @ 0x1803E3AD0 (-_GetRightSideAndTotalCommand@CFolderMenu@@AEAAJPEAUIEnumIDList@@PEAUIShellFolder@@PEAUIShellIte.c)
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x1803E3CAC (-_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x1804F56D8 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 */

__int64 __fastcall CFolderMenu::_ComposeMenuFromCommandFolder(
        IUnknown **this,
        struct IShellFolder *a2,
        struct IShellItemArray *a3,
        HMENU a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int *a8,
        unsigned int a9)
{
  struct IShellFolderVtbl *lpVtbl; // rax
  char v13; // bl
  int v14; // esi
  unsigned int v15; // edi
  unsigned int v16; // r13d
  int v17; // r12d
  unsigned int v18; // r15d
  IUnknown **v19; // r13
  struct IShellFolderVtbl *v20; // rax
  unsigned int v21; // edi
  unsigned int v22; // r15d
  IUnknown **v23; // r13
  int v24; // edx
  unsigned int *v26; // [rsp+20h] [rbp-91h]
  unsigned int v27; // [rsp+60h] [rbp-51h] BYREF
  unsigned int v28; // [rsp+64h] [rbp-4Dh] BYREF
  struct IShellItemArray *v29; // [rsp+68h] [rbp-49h]
  HMENU v30; // [rsp+70h] [rbp-41h]
  unsigned int *v31; // [rsp+78h] [rbp-39h]
  IUnknown *v32; // [rsp+80h] [rbp-31h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+90h] [rbp-21h] BYREF
  IUnknown **v35; // [rsp+98h] [rbp-19h] BYREF
  unsigned int v36; // [rsp+A0h] [rbp-11h] BYREF

  v31 = a8;
  v27 = a7;
  lpVtbl = a2->lpVtbl;
  v30 = a4;
  v29 = a3;
  v35 = this;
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
    CFolderMenu::_GetRightSideAndTotalCommand((CFolderMenu *)this, (struct IEnumIDList *)punk, a2, a3, &v36, &v28);
    v16 = a9;
    if ( a9 > v36 )
      v15 = a9 - v36;
    v17 = 0;
    v18 = 0;
    if ( v15 )
    {
      v19 = v35;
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
          v20 = a2->lpVtbl;
          v36 = 0;
          if ( ((int (__fastcall *)(struct IShellFolder *, LPVOID, _QWORD, GUID *, IUnknown **))v20->BindToObject)(
                 a2,
                 pv,
                 0LL,
                 &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                 &v32) >= 0 )
          {
            IUnknown_SetSite(v32, v19[1]);
            IUnknown_SetSelection(v32, v29);
            ((void (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD, unsigned int *))v32->lpVtbl[2].AddRef)(
              v32,
              v29,
              0LL,
              &v36);
            IUnknown_SetSite(v32, 0LL);
            ((void (__fastcall *)(IUnknown *))v32->lpVtbl->Release)(v32);
          }
          if ( (v36 & 2) != 0 )
            ++v17;
          else
            ++v18;
          CoTaskMemFree(pv);
        }
      }
      while ( v18 < v15 );
      v16 = a9;
    }
    v21 = v17 + v16;
    LODWORD(v32) = 0;
    v36 = 0;
    if ( v17 + v16 < v28 )
    {
      v22 = a7;
      v23 = v35;
      do
      {
        if ( v22 > a6
          || ((unsigned int (__fastcall *)(IUnknown *, __int64, LPVOID *))punk->lpVtbl[1].QueryInterface)(
               punk,
               1LL,
               &pv) )
        {
          break;
        }
        ++v21;
        IUnknown_SetSite((IUnknown *)a2, v23[1]);
        v14 = ((__int64 (__fastcall *)(struct IShellFolder *, LPVOID, _QWORD, GUID *, IUnknown ***))a2->lpVtbl->BindToObject)(
                a2,
                pv,
                0LL,
                &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                &v35);
        IUnknown_SetSite((IUnknown *)a2, 0LL);
        if ( v14 >= 0 )
        {
          LODWORD(v26) = a5;
          CFolderMenu::_InsertCommandToMenu(
            v23,
            v35,
            v29,
            v30,
            v26,
            a6,
            v22,
            &v32,
            &v36,
            *((_DWORD *)v23 + 27) == 0,
            &v27);
          ((void (__fastcall *)(IUnknown **))(*v35)[2].lpVtbl)(v35);
          v22 = v27;
        }
        CoTaskMemFree(pv);
      }
      while ( v21 < v28 );
      v13 = v36;
      a7 = v22;
    }
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    if ( (v13 & 4) != 0 )
      SHEnableMenuCheckMarkOrBmp(v30, v24);
  }
  *v31 = a7;
  return (unsigned int)v14;
}
