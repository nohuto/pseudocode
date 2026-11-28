/*
 * XREFs of ?EnumSubCommands@CUICommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x180266BF0
 * Callers:
 *     ?get_State@CUICommand@@UEAAJPEAUIShellItemArray@@HPEAH@Z @ 0x18013D2A0 (-get_State@CUICommand@@UEAAJPEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CUICommand::EnumSubCommands(CUICommand *this, struct IEnumUICommand **a2)
{
  __int64 v2; // rdi
  unsigned int v3; // esi
  __int64 result; // rax

  v2 = *((_QWORD *)this + 3);
  v3 = 0;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 40LL))(*((_QWORD *)this + 3));
  }
  else
  {
    v3 = -2147467259;
  }
  result = v3;
  *a2 = (struct IEnumUICommand *)*((_QWORD *)this + 3);
  return result;
}
