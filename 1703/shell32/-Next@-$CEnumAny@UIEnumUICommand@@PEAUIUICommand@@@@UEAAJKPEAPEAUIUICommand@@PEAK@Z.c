/*
 * XREFs of ?Next@?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAJKPEAPEAUIUICommand@@PEAK@Z @ 0x1800E9250
 * Callers:
 *     ?_Next@CEnumExplorerCommandOnEnumUICommand@@MEAAHPEAPEAUIExplorerCommand@@@Z @ 0x1800E91A0 (-_Next@CEnumExplorerCommandOnEnumUICommand@@MEAAHPEAPEAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ?_Next@CEnumUITasks@@MEAAHPEAPEAUIUICommand@@@Z @ 0x1800E9340 (-_Next@CEnumUITasks@@MEAAHPEAPEAUIUICommand@@@Z.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumAny<IEnumUICommand,IUICommand *>::Next(
        CEnumUITasks *this,
        unsigned int a2,
        char *a3,
        unsigned int *a4)
{
  unsigned int v7; // edi
  unsigned int v9; // ebx
  struct IUICommand **v10; // rdx
  __int64 (__fastcall *v11)(CEnumUITasks *__hidden, struct IUICommand **); // rax
  int v12; // eax

  v7 = 0;
  v9 = 0;
  memset_0(a3, 0, 8LL * a2);
  if ( a2 )
  {
    do
    {
      v10 = (struct IUICommand **)&a3[8 * v9];
      v11 = *(__int64 (__fastcall **)(CEnumUITasks *__hidden, struct IUICommand **))(*(_QWORD *)this + 64LL);
      if ( v11 == CEnumUITasks::_Next )
        v12 = CEnumUITasks::_Next(this, v10);
      else
        v12 = v11(this, v10);
      if ( !v12 )
        break;
      ++*((_DWORD *)this + 3);
      ++v9;
    }
    while ( v9 < a2 );
  }
  if ( a4 )
    *a4 = v9;
  LOBYTE(v7) = a2 != v9;
  return v7;
}
