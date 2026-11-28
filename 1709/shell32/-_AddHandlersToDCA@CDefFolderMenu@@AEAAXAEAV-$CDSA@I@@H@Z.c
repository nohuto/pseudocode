/*
 * XREFs of ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x180049B50
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180049280 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x180026188 (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     DSA_InsertItem @ 0x1800773B0 (DSA_InsertItem.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z @ 0x180078694 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z.c)
 *     DSA_DeleteAllItems @ 0x1800BC960 (DSA_DeleteAllItems.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BC9A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefFolderMenu::_AddHandlersToDCA(unsigned __int64 a1, HDSA *a2, int a3)
{
  struct _DSA *v6; // rcx
  void *v7; // rcx
  unsigned __int64 v8; // rsi
  _DWORD *v9; // r15
  unsigned int v10; // eax
  int *v11; // rcx
  int v12; // ebx
  int v13; // ecx
  __int64 v14; // rbx
  char v15; // bl
  unsigned int v16; // ecx
  _DWORD *v17; // rax
  struct _DSA *v18; // rcx
  unsigned int v19; // r9d
  int *v20; // rcx
  int v21; // ebx
  int v22; // eax
  int v23; // ecx
  __int64 v24; // rbx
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
    if ( (*(_DWORD *)(a1 + 1296) & 0x800) == 0 && (*(_DWORD *)(a1 + 1348) & 0x200) == 0 )
      goto LABEL_27;
    if ( !*(_QWORD *)(a1 + 1368) )
      goto LABEL_27;
    v8 = *(unsigned int *)(a1 + 1368);
    hMem = 0LL;
    if ( !is_mul_ok(v8, 4uLL) || CTLocalAllocPolicy::Alloc(v7, 0x40u, 4 * v8, &hMem) < 0 )
      goto LABEL_27;
    v9 = hMem;
    v10 = 0;
    for ( i = 0; v10 < *(_DWORD *)(a1 + 256); i = v10 )
    {
      v11 = *(int **)(a1 + 208);
      v12 = *v11;
      _AddItemsFromKey(
        v11,
        *(_QWORD *)(a1 + 8LL * v10 + 264),
        L"shellex\\ContextMenuHandlers",
        0LL,
        (*(_DWORD *)(a1 + 1296) >> 6) & 1,
        v9,
        *(_QWORD *)(a1 + 1360),
        v8);
      v13 = **(_DWORD **)(a1 + 208) - v12;
      if ( v13 > 0 )
      {
        v14 = (unsigned int)v13;
        do
        {
          DSA_InsertItem(*a2, 0x7FFFFFFF, &i);
          --v14;
        }
        while ( v14 );
      }
      v10 = i + 1;
    }
    v15 = 1;
    if ( (*(_DWORD *)(a1 + 1296) & 0x800) != 0 )
    {
      v16 = 0;
      if ( (_DWORD)v8 )
      {
        v17 = v9;
        while ( *v17 )
        {
          ++v16;
          ++v17;
          if ( v16 >= (unsigned int)v8 )
            goto LABEL_26;
        }
        v15 = 0;
        g_pfn_DSA_DeleteAllItems(*(HDSA *)(a1 + 208));
        if ( *a2 )
          g_pfn_DSA_DeleteAllItems(*a2);
        if ( a3 )
        {
          DCA_InsertItem(*(HDSA *)(a1 + 208), 0x7FFFFFFF, &CLSID_ShellFileDefExt);
          v18 = *a2;
          pitem = -1;
          DSA_InsertItem(v18, 0x7FFFFFFF, &pitem);
        }
      }
    }
LABEL_26:
    LocalFree(v9);
    if ( !v15 )
    {
LABEL_27:
      v19 = 0;
      for ( i = 0; v19 < *(_DWORD *)(a1 + 256); i = v19 )
      {
        v20 = *(int **)(a1 + 208);
        v21 = *v20;
        v22 = (*(_DWORD *)(a1 + 1348) >> 6) & 1 | 4;
        if ( (*(_DWORD *)(a1 + 1348) & 0x800) == 0 )
          v22 = (*(_DWORD *)(a1 + 1348) >> 6) & 1;
        _AddItemsFromKey(v20, *(_QWORD *)(a1 + 8LL * v19 + 264), L"shellex\\ContextMenuHandlers", 0LL, v22, 0LL, 0LL, 0);
        v23 = **(_DWORD **)(a1 + 208) - v21;
        if ( v23 > 0 )
        {
          v24 = (unsigned int)v23;
          do
          {
            DSA_InsertItem(*a2, 0x7FFFFFFF, &i);
            --v24;
          }
          while ( v24 );
        }
        v19 = i + 1;
      }
    }
  }
}
