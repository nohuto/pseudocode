/*
 * XREFs of ?CreateEnumExplorerCommandFromDefArray@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@IAEBU_GUID@@PEAPEAX@Z @ 0x180009214
 * Callers:
 *     Create_IEnumUICommandFromDefArray @ 0x180013310 (Create_IEnumUICommandFromDefArray.c)
 *     ?CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z @ 0x18002C9EC (-CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCommands@CUsersLibrariesCommandProvider@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18031DE10 (-GetCommands@CUsersLibrariesCommandProvider@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x180019304 (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 *     ?CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z @ 0x18002C9EC (-CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateEnumExplorerCommandFromDefArray(
        struct IUnknown *a1,
        const struct UICOMMAND_DEF *a2,
        unsigned int a3,
        struct _GUID *a4,
        void **ppv)
{
  __int64 v6; // rbp
  int IEnumUICommandWithArray; // ebx
  struct IUnknown **v9; // rsi
  __int64 v10; // rdi
  const struct UICOMMAND_DEF *v11; // r14
  int ExplorerCommandFromDef; // eax
  __int64 v13; // r14
  struct IUnknown **v14; // rdi
  HLOCAL hMem; // [rsp+40h] [rbp-58h] BYREF
  const struct UICOMMAND_DEF *v17; // [rsp+48h] [rbp-50h]

  hMem = 0LL;
  v6 = a3;
  v17 = a2;
  *ppv = 0LL;
  if ( is_mul_ok(a3, 8uLL) )
  {
    IEnumUICommandWithArray = CTLocalAllocPolicy::Alloc(a1, 0x40u, 8LL * a3, &hMem);
    if ( IEnumUICommandWithArray >= 0 )
    {
      v9 = (struct IUnknown **)hMem;
      v10 = 0LL;
      v11 = v17;
      do
      {
        if ( (unsigned int)v10 >= (unsigned int)v6 )
          break;
        ExplorerCommandFromDef = CreateExplorerCommandFromDef(
                                   a1,
                                   (const struct UICOMMAND_DEF *)((char *)v11 + 96 * v10),
                                   &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
                                   (void **)&v9[v10]);
        v10 = (unsigned int)(v10 + 1);
        IEnumUICommandWithArray = ExplorerCommandFromDef;
      }
      while ( ExplorerCommandFromDef >= 0 );
      v13 = v6;
      if ( IEnumUICommandWithArray >= 0 )
        IEnumUICommandWithArray = Create_IEnumUICommandWithArray(a1, 0LL, 0, v9, v6, a4, ppv);
      if ( (_DWORD)v6 )
      {
        v14 = v9;
        do
        {
          if ( *v14 )
            ((void (__fastcall *)(struct IUnknown *))(*v14)->lpVtbl->Release)(*v14);
          ++v14;
          --v13;
        }
        while ( v13 );
      }
      LocalFree(v9);
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)IEnumUICommandWithArray;
}
