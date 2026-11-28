/*
 * XREFs of ?EnumSubCommands@CSimpleUICommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x180266AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSimpleUICommand::EnumSubCommands(CSimpleUICommand *this, struct IEnumUICommand **a2)
{
  __int64 v2; // rdi
  unsigned int v3; // esi
  __int64 result; // rax

  v2 = *((_QWORD *)this + 2);
  v3 = 0;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 40LL))(*((_QWORD *)this + 2));
  }
  else
  {
    v3 = -2147467259;
  }
  result = v3;
  *a2 = (struct IEnumUICommand *)*((_QWORD *)this + 2);
  return result;
}
