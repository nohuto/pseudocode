/*
 * XREFs of ?Release@CWindowPropStore@@UEAAKXZ @ 0x1800EE250
 * Callers:
 *     SetWindowRelaunchProperties @ 0x180059300 (SetWindowRelaunchProperties.c)
 *     ?GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z @ 0x1800F0C20 (-GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z.c)
 *     ?Release@CWindowPropStore@@W7EAAKXZ @ 0x1801B6040 (-Release@CWindowPropStore@@W7EAAKXZ.c)
 * Callees:
 *     DSA_Destroy @ 0x18010B030 (DSA_Destroy.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWindowPropStore::Release(CWindowPropStore *this)
{
  unsigned __int32 v2; // ebx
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
