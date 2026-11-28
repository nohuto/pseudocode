/*
 * XREFs of ??1?$CComPtr@UIEnumUICommand@@@ATL@@QEAA@XZ @ 0x18002C518
 * Callers:
 *     ??_GCEnumExplorerCommandOnEnumUICommand@@UEAAPEAXI@Z @ 0x18002C640 (--_GCEnumExplorerCommandOnEnumUICommand@@UEAAPEAXI@Z.c)
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18002D23C (-_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x1802D30B0 (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ.c)
 *     ?EnumSubCommands@CExplorerCommandOnUICommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1803EB880 (-EnumSubCommands@CExplorerCommandOnUICommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ?Release@?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ @ 0x18002C740 (-Release@-$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ.c)
 */

void __fastcall ATL::CComPtr<IEnumUICommand>::~CComPtr<IEnumUICommand>(__int64 *a1)
{
  __int64 v1; // rcx
  void (*v2)(void); // rax

  v1 = *a1;
  if ( v1 )
  {
    v2 = *(void (**)(void))(*(_QWORD *)v1 + 16LL);
    if ( (char *)v2 == (char *)CEnumAny<IEnumUICommand,IUICommand *>::Release )
      CEnumAny<IEnumUICommand,IUICommand *>::Release();
    else
      v2();
  }
}
