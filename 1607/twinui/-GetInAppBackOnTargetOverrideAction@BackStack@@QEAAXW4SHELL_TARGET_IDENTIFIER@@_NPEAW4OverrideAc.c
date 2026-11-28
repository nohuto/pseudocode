/*
 * XREFs of ?GetInAppBackOnTargetOverrideAction@BackStack@@QEAAXW4SHELL_TARGET_IDENTIFIER@@_NPEAW4OverrideAction@@@Z @ 0x1805029B8
 * Callers:
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x180008C50 (-InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall BackStack::GetInAppBackOnTargetOverrideAction(__int64 *a1, int a2, char a3, int *a4)
{
  unsigned __int64 v5; // rax
  __int64 v6; // rcx
  int v7; // eax

  *a4 = 0;
  if ( a2 == 2 )
  {
    if ( a3 )
    {
      v7 = 0;
      if ( !a1[1] )
        v7 = 2;
      *a4 = v7;
    }
  }
  else if ( a2 == 5 )
  {
    v5 = a1[1];
    if ( v5 >= 2 )
    {
      v6 = *a1;
      if ( !*(_DWORD *)(v6 + 24 * v5 - 16)
        && *(_DWORD *)(v6 + 24 * v5 - 40) == 1
        && (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v6 + 24 * v5 - 48) + 80LL))(*(_QWORD *)(v6 + 24 * v5 - 48)) == 2 )
      {
        *a4 = 1;
      }
    }
  }
}
