/*
 * XREFs of ?GetTypeInfo@CSHAccessibleBase@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x1804F0770
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureTypeInfo@CSHAccessibleBase@@AEAAJXZ @ 0x1804F09D0 (-_EnsureTypeInfo@CSHAccessibleBase@@AEAAJXZ.c)
 */

__int64 __fastcall CSHAccessibleBase::GetTypeInfo(struct ITypeInfo **this, int a2, __int64 a3, struct ITypeInfo **a4)
{
  int v7; // ebx
  struct ITypeInfo *v8; // rcx

  if ( !a4 )
    return 2147500035LL;
  if ( a2 )
    return 2147614731LL;
  *a4 = 0LL;
  v7 = CSHAccessibleBase::_EnsureTypeInfo((CSHAccessibleBase *)this);
  if ( v7 >= 0 )
  {
    v8 = this[4];
    *a4 = v8;
    ((void (__fastcall *)(struct ITypeInfo *))v8->lpVtbl->AddRef)(v8);
  }
  return (unsigned int)v7;
}
