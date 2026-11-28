/*
 * XREFs of ?Pop@RegDeleteStack@@QEAAXXZ @ 0x140038BA4
 * Callers:
 *     ?SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z @ 0x140038DC4 (-SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall RegDeleteStack::Pop(RegDeleteStack *this)
{
  void *v2; // rdi
  HANDLE ProcessHeap; // rax
  HKEY v4; // rcx
  int v5; // eax

  if ( *((int *)this + 2) > 0 )
  {
    v2 = *(void **)(*(_QWORD *)this + 16LL * *((int *)this + 2) + 8);
    if ( v2 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v2);
      *(_QWORD *)(*(_QWORD *)this + 16LL * *((int *)this + 2) + 8) = 0LL;
    }
    v4 = *(HKEY *)(*(_QWORD *)this + 16LL * *((int *)this + 2));
    if ( v4 )
    {
      RegCloseKey(v4);
      *(_QWORD *)(*(_QWORD *)this + 16LL * *((int *)this + 2)) = 0LL;
    }
  }
  v5 = *((_DWORD *)this + 2);
  if ( v5 >= 0 )
    *((_DWORD *)this + 2) = v5 - 1;
}
