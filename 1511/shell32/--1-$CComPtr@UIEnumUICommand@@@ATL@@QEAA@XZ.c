/*
 * XREFs of ??1?$CComPtr@UIEnumUICommand@@@ATL@@QEAA@XZ @ 0x18013A788
 * Callers:
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18013BF9C (-_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ??_GCEnumExplorerCommandOnEnumUICommand@@UEAAPEAXI@Z @ 0x18013C900 (--_GCEnumExplorerCommandOnEnumUICommand@@UEAAPEAXI@Z.c)
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x180273208 (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ.c)
 *     ?EnumSubCommands@CExplorerCommandOnUICommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1803708F0 (-EnumSubCommands@CExplorerCommandOnUICommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ @ 0x18013BAF0 (-Release@-$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ.c)
 */

__int64 __fastcall ATL::CComPtr<IEnumUICommand>::~CComPtr<IEnumUICommand>(_QWORD *a1)
{
  __int64 (__fastcall *v1)(_QWORD); // rdi
  __int64 result; // rax

  if ( *a1 )
  {
    v1 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL);
    if ( v1 == CEnumAny<IEnumUICommand,IUICommand *>::Release )
      return CEnumAny<IEnumUICommand,IUICommand *>::Release(*a1);
    else
      return v1(*a1);
  }
  return result;
}
