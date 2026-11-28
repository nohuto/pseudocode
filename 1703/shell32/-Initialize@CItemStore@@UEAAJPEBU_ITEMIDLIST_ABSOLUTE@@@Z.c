/*
 * XREFs of ?Initialize@CItemStore@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18032B230
 * Callers:
 *     <none>
 * Callees:
 *     DSA_Create @ 0x1800969E0 (DSA_Create.c)
 *     Pidl_Set @ 0x1800BA1AC (Pidl_Set.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800C4748 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z @ 0x1802526CC (-CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z.c)
 */

__int64 __fastcall CItemStore::Initialize(LPUNKNOWN punkOuter, const ITEMIDLIST *Src)
{
  struct ICriticalSection **v2; // rsi
  struct IUnknownVtbl *lpVtbl; // rcx
  HRESULT FreeThreadedMarshaler; // ebx
  struct IUnknownVtbl *v7; // rax

  v2 = (struct ICriticalSection **)&punkOuter[6];
  lpVtbl = punkOuter[6].lpVtbl;
  if ( lpVtbl )
  {
    (*((void (__fastcall **)(struct IUnknownVtbl *))lpVtbl->QueryInterface + 3))(lpVtbl);
    FreeThreadedMarshaler = !Pidl_Set((volatile __int64 *)&punkOuter[5], Src) ? 0x8007000E : 0;
    (*(void (__fastcall **)(struct ICriticalSection *))(*(_QWORD *)*v2 + 32LL))(*v2);
  }
  else
  {
    FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler(punkOuter, (LPUNKNOWN *)&punkOuter[4]);
    if ( FreeThreadedMarshaler >= 0 )
    {
      v7 = (struct IUnknownVtbl *)g_pfn_DSA_Create(72, 256);
      punkOuter[7].lpVtbl = v7;
      FreeThreadedMarshaler = v7 == 0LL ? 0x8007000E : 0;
      if ( v7 )
      {
        FreeThreadedMarshaler = CRefCountedCriticalSection_CreateInstance(v2);
        if ( FreeThreadedMarshaler >= 0 )
          return (unsigned int)SHILClone(
                                 (const struct _ITEMIDLIST_RELATIVE *)Src,
                                 (struct _ITEMIDLIST_RELATIVE **)&punkOuter[5]);
      }
    }
  }
  return (unsigned int)FreeThreadedMarshaler;
}
