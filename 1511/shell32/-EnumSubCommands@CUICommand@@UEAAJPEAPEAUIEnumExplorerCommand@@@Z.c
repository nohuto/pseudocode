/*
 * XREFs of ?EnumSubCommands@CUICommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x180266B60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorerCommand@@@Z @ 0x18013CF78 (-CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorer.c)
 */

__int64 __fastcall CUICommand::EnumSubCommands(CUICommand *this, struct IEnumExplorerCommand **a2)
{
  __int64 v3; // rdi
  __int64 result; // rax

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 2);
  result = 2147500037LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 40LL))(*((_QWORD *)this + 2));
    result = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IEnumExplorerCommand **))this + 2))(
               *((_QWORD *)this + 2),
               &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
               a2);
    if ( (int)result < 0 )
      return CEnumExplorerCommandOnEnumUICommand::CreateInstance(*((struct IEnumUICommand **)this + 2), a2);
  }
  return result;
}
