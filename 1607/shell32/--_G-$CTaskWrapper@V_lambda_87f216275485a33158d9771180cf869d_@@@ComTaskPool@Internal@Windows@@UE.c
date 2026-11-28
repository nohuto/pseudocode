/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_87f216275485a33158d9771180cf869d_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800D8F30
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D8E50 (-Release@-$RuntimeClass@U-$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Micros.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_87f216275485a33158d9771180cf869d_>::`scalar deleting destructor'(
        _QWORD *lpMem,
        char a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  HANDLE ProcessHeap; // rax

  v4 = lpMem[6];
  if ( v4 )
  {
    lpMem[6] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = lpMem[5];
  if ( v5 )
  {
    lpMem[5] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
  return lpMem;
}
