/*
 * XREFs of ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x1800F6074
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800F5670 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z @ 0x18006FCC8 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z.c)
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x18008000C (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DSA_DeleteAllItems @ 0x18010B0B0 (DSA_DeleteAllItems.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefFolderMenu::_AddHandlersToDCA(__int64 a1, HDSA *a2, int a3)
{
  struct _DSA *v6; // rcx
  void *v7; // rcx
  unsigned __int64 v8; // r14
  int *v9; // r15
  unsigned int v10; // eax
  struct _DSA *v11; // rcx
  int v12; // ebx
  int v13; // ecx
  char v14; // bl
  unsigned int v15; // ecx
  int *v16; // rax
  struct _DSA *v17; // rcx
  __int64 v18; // rdx
  struct _DSA *v19; // rcx
  int v20; // ebx
  int v21; // ecx
  __int64 v22; // rbx
  __int64 v23; // rbx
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
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a1 + 88);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    LOBYTE(v7) = (*(_DWORD *)(a1 + 1348) & 0x200) == 0;
    if ( ((unsigned __int8)v7 & ((*(_DWORD *)(a1 + 1296) & 0x800) == 0)) != 0 )
      goto LABEL_22;
    if ( !*(_QWORD *)(a1 + 1368) )
      goto LABEL_22;
    v8 = *(unsigned int *)(a1 + 1368);
    hMem = 0LL;
    if ( !is_mul_ok(v8, 4uLL) || CTLocalAllocPolicy::Alloc(v7, 0x40u, 4 * v8, &hMem) < 0 )
      goto LABEL_22;
    v9 = (int *)hMem;
    v10 = 0;
    for ( i = 0; v10 < *(_DWORD *)(a1 + 256); i = v10 )
    {
      v11 = *(struct _DSA **)(a1 + 208);
      v12 = *(_DWORD *)v11;
      _AddItemsFromKey(
        v11,
        *(HKEY *)(a1 + 8LL * v10 + 264),
        L"shellex\\ContextMenuHandlers",
        0LL,
        (*(_BYTE *)(a1 + 1296) & 0x40) != 0,
        v9,
        *(unsigned __int16 ***)(a1 + 1360),
        v8);
      v13 = **(_DWORD **)(a1 + 208) - v12;
      if ( v13 > 0 )
      {
        v23 = (unsigned int)v13;
        do
        {
          DSA_InsertItem(*a2, 0x7FFFFFFF, &i);
          --v23;
        }
        while ( v23 );
      }
      v10 = i + 1;
    }
    v14 = 1;
    if ( (*(_DWORD *)(a1 + 1296) & 0x800) != 0 )
    {
      v15 = 0;
      if ( (_DWORD)v8 )
      {
        v16 = v9;
        while ( *v16 )
        {
          ++v15;
          ++v16;
          if ( v15 >= (unsigned int)v8 )
            goto LABEL_21;
        }
        v14 = 0;
        g_pfn_DSA_DeleteAllItems(*(HDSA *)(a1 + 208));
        if ( *a2 )
          g_pfn_DSA_DeleteAllItems(*a2);
        if ( a3 )
        {
          DCA_InsertItem(*(HDSA *)(a1 + 208), 0x7FFFFFFF, &CLSID_ShellFileDefExt);
          v17 = *a2;
          pitem = -1;
          DSA_InsertItem(v17, 0x7FFFFFFF, &pitem);
        }
      }
    }
LABEL_21:
    LocalFree(v9);
    if ( !v14 )
    {
LABEL_22:
      v18 = 0LL;
      for ( i = 0; (unsigned int)v18 < *(_DWORD *)(a1 + 256); i = v18 )
      {
        v19 = *(struct _DSA **)(a1 + 208);
        v20 = *(_DWORD *)v19;
        _AddItemsFromKey(
          v19,
          *(HKEY *)(a1 + 8 * v18 + 264),
          L"shellex\\ContextMenuHandlers",
          0LL,
          (unsigned __int8)(*(_BYTE *)(a1 + 1348) & 0x40) >> 6,
          0LL,
          0LL,
          0);
        v21 = **(_DWORD **)(a1 + 208) - v20;
        if ( v21 > 0 )
        {
          v22 = (unsigned int)v21;
          do
          {
            DSA_InsertItem(*a2, 0x7FFFFFFF, &i);
            --v22;
          }
          while ( v22 );
        }
        v18 = i + 1;
      }
    }
  }
}
