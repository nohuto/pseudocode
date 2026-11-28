/*
 * XREFs of ?EnumSubCommands@CSimpleUICommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x1802C5680
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSimpleUICommand::EnumSubCommands(CSimpleUICommand *this, struct IEnumUICommand **a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  __int64 result; // rax

  v3 = 0;
  v4 = *((_QWORD *)this + 2);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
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
