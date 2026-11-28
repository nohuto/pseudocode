/*
 * XREFs of ?Next@CDynamicStorageEnum@@UEAAJKPEAPEAUIShellItem@@PEAK@Z @ 0x1801522F0
 * Callers:
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x180151A70 (-_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ.c)
 * Callees:
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDynamicStorageEnum::Next(
        CDynamicStorageEnum *this,
        int a2,
        struct IShellItem **a3,
        unsigned int *a4)
{
  __int64 v6; // r9
  _DWORD *v7; // rax
  int v8; // r8d
  INT_PTR v9; // rdx
  __int64 (__fastcall ****Ptr)(_QWORD, GUID *, struct IShellItem **); // rax
  __int64 result; // rax

  if ( !a3 || a2 != 1 )
    return 2147942487LL;
  if ( a4 )
    *a4 = 0;
  *a3 = 0LL;
  v6 = *((_QWORD *)this + 2);
  v7 = *(_DWORD **)(v6 + 32);
  if ( v7 )
    LODWORD(v7) = *v7;
  v8 = *((_DWORD *)this + 3);
  if ( v8 >= (int)v7 )
    return 1LL;
  v9 = *((int *)this + 3);
  *((_DWORD *)this + 3) = v8 + 1;
  Ptr = (__int64 (__fastcall ****)(_QWORD, GUID *, struct IShellItem **))g_pfn_DPA_GetPtr(*(HDPA *)(v6 + 32), v9);
  result = (**Ptr[1])(Ptr[1], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a3);
  if ( (int)result >= 0 )
  {
    if ( a4 )
      *a4 = 1;
  }
  return result;
}
