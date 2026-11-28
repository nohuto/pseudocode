/*
 * XREFs of ??_ECAppInfoEnumerator@@UEAAPEAXI@Z @ 0x1800F8230
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppInfoEnumerator@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A5FB0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppInfoEnumerator@@VNil@Details@WRL@Microsoft@@@Detai.c)
 * Callees:
 *     ??_GCCacheInstance@@AEAAPEAXI@Z @ 0x1802216D8 (--_GCCacheInstance@@AEAAPEAXI@Z.c)
 */

CAppInfoEnumerator *__fastcall CAppInfoEnumerator::`vector deleting destructor'(CAppInfoEnumerator *this, char a2)
{
  CCacheInstance *v4; // rcx
  HANDLE ProcessHeap; // rax

  v4 = (CCacheInstance *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v4 && _InterlockedExchangeAdd((volatile signed __int32 *)v4, 0xFFFFFFFF) == 1 )
    CCacheInstance::`scalar deleting destructor'(v4, a2);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
