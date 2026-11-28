/*
 * XREFs of ??0CEnumExplorerCommandOnEnumUICommand@@IEAA@PEAUIEnumUICommand@@@Z @ 0x18013C944
 * Callers:
 *     ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorerCommand@@@Z @ 0x18013CF78 (-CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorer.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CEnumExplorerCommandOnEnumUICommand *__fastcall CEnumExplorerCommandOnEnumUICommand::CEnumExplorerCommandOnEnumUICommand(
        CEnumExplorerCommandOnEnumUICommand *this,
        struct IEnumUICommand *a2)
{
  *((_DWORD *)this + 3) = 0;
  *(_QWORD *)this = &CEnumExplorerCommandOnEnumUICommand::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 2) = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IEnumUICommand *))(*(_QWORD *)a2 + 8LL))(a2);
  return this;
}
