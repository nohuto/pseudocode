/*
 * XREFs of ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x18004D5AC
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18004CD00 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x180023B64 (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z @ 0x180047E90 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z.c)
 *     DSA_DeleteAllItems @ 0x180095430 (DSA_DeleteAllItems.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180095564 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DSA_InsertItem @ 0x1800A4600 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefFolderMenu::_AddHandlersToDCA(unsigned __int64 a1, HDSA *a2, int a3)
{
  struct _DSA *v6; // rcx
  void *v7; // rcx
  __int64 v8; // rdx
  struct _DSA *v9; // rcx
  int v10; // ebx
  int v11; // ecx
  __int64 v12; // rbx
  unsigned __int64 v13; // r14
  int *v14; // r15
  unsigned int v15; // eax
  struct _DSA *v16; // rcx
  int v17; // ebx
  int v18; // ecx
  __int64 v19; // rbx
  char v20; // bl
  unsigned int v21; // ecx
  int *v22; // rax
  struct _DSA *v23; // rcx
  HLOCAL hMem; // [rsp+40h] [rbp-30h] BYREF
  unsigned int i; // [rsp+48h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-20h] BYREF
  int pitem; // [rsp+58h] [rbp-18h] BYREF

  if ( a3 )
  {
    DCA_InsertItem(*(HDSA *)(a1 + 208), 0x7FFFFFFF, &CLSID_ShellFileDefExt);
    v6 = *a2;
    pitem = -1;
    DSA_InsertItem(v6, 0x7FFFFFFF, &pitem);
  }
  if ( (*(_BYTE *)(a1 + 1348) & 0x10) == 0 )
  {
    if ( IUnknown_QueryService(
           *(IUnknown **)(a1 + 8),
           &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
           &GUID_8515cb42_67d0_433b_b85a_fd1b3f246aec,
           &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
        ppvOut,
        (a1 + 88) & ((unsigned __int128)-(__int128)a1 >> 64));
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    LOBYTE(v7) = (*(_DWORD *)(a1 + 1296) & 0x800) == 0;
    if ( ((unsigned __int8)v7 & ((*(_DWORD *)(a1 + 1348) & 0x200) == 0)) != 0 )
      goto LABEL_9;
    if ( !*(_QWORD *)(a1 + 1368) )
      goto LABEL_9;
    v13 = *(unsigned int *)(a1 + 1368);
    hMem = 0LL;
    if ( !is_mul_ok(v13, 4uLL) || CTLocalAllocPolicy::Alloc(v7, 0x40u, 4 * v13, &hMem) < 0 )
      goto LABEL_9;
    v14 = (int *)hMem;
    v15 = 0;
    for ( i = 0; v15 < *(_DWORD *)(a1 + 256); i = v15 )
    {
      v16 = *(struct _DSA **)(a1 + 208);
      v17 = *(_DWORD *)v16;
      _AddItemsFromKey(
        v16,
        *(HKEY *)(a1 + 8LL * v15 + 264),
        L"shellex\\ContextMenuHandlers",
        0LL,
        (*(_DWORD *)(a1 + 1296) & 0x40) != 0,
        v14,
        *(unsigned __int16 ***)(a1 + 1360),
        v13);
      v18 = **(_DWORD **)(a1 + 208) - v17;
      if ( v18 > 0 )
      {
        v19 = (unsigned int)v18;
        do
        {
          DSA_InsertItem(*a2, 0x7FFFFFFF, &i);
          --v19;
        }
        while ( v19 );
      }
      v15 = i + 1;
    }
    v20 = 1;
    if ( (*(_DWORD *)(a1 + 1296) & 0x800) != 0 )
    {
      v21 = 0;
      if ( (_DWORD)v13 )
      {
        v22 = v14;
        while ( *v22 )
        {
          ++v21;
          ++v22;
          if ( v21 >= (unsigned int)v13 )
            goto LABEL_8;
        }
        v20 = 0;
        g_pfn_DSA_DeleteAllItems(*(HDSA *)(a1 + 208));
        if ( *a2 )
          g_pfn_DSA_DeleteAllItems(*a2);
        if ( a3 )
        {
          DCA_InsertItem(*(HDSA *)(a1 + 208), 0x7FFFFFFF, &CLSID_ShellFileDefExt);
          v23 = *a2;
          pitem = -1;
          DSA_InsertItem(v23, 0x7FFFFFFF, &pitem);
        }
      }
    }
LABEL_8:
    LocalFree(v14);
    if ( !v20 )
    {
LABEL_9:
      v8 = 0LL;
      for ( i = 0; (unsigned int)v8 < *(_DWORD *)(a1 + 256); i = v8 )
      {
        v9 = *(struct _DSA **)(a1 + 208);
        v10 = *(_DWORD *)v9;
        _AddItemsFromKey(
          v9,
          *(HKEY *)(a1 + 8 * v8 + 264),
          L"shellex\\ContextMenuHandlers",
          0LL,
          (*(_DWORD *)(a1 + 1348) & 0x40) != 0,
          0LL,
          0LL,
          0);
        v11 = **(_DWORD **)(a1 + 208) - v10;
        if ( v11 > 0 )
        {
          v12 = (unsigned int)v11;
          do
          {
            DSA_InsertItem(*a2, 0x7FFFFFFF, &i);
            --v12;
          }
          while ( v12 );
        }
        v8 = i + 1;
      }
    }
  }
}
