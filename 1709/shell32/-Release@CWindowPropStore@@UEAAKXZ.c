/*
 * XREFs of ?Release@CWindowPropStore@@UEAAKXZ @ 0x1800A6190
 * Callers:
 *     ?Release@CWindowPropStore@@W7EAAKXZ @ 0x180115F10 (-Release@CWindowPropStore@@W7EAAKXZ.c)
 * Callees:
 *     DSA_Destroy @ 0x1800BDCC0 (DSA_Destroy.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWindowPropStore::Release(CWindowPropStore *this)
{
  unsigned __int32 v2; // edi
  struct _DSA *v3; // rcx
  __int64 v4; // rcx
  HANDLE ProcessHeap; // rax

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CWindowPropStore::`vftable'{for `IPropertyStore'};
    *((_QWORD *)this + 1) = &CWindowPropStore::`vftable'{for `IObjectWithWindow'};
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
    v3 = (struct _DSA *)*((_QWORD *)this + 6);
    if ( v3 )
    {
      DSA_Destroy(v3);
      *((_QWORD *)this + 6) = 0LL;
    }
    v4 = *((_QWORD *)this + 5);
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return v2;
}
