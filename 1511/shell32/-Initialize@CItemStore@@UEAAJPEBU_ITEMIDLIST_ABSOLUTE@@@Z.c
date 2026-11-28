/*
 * XREFs of ?Initialize@CItemStore@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802FB140
 * Callers:
 *     <none>
 * Callees:
 *     DSA_Create @ 0x1800C2B40 (DSA_Create.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Pidl_Set @ 0x180113CA8 (Pidl_Set.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z @ 0x18029C8FC (-CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z.c)
 */

__int64 __fastcall CItemStore::Initialize(CItemStore *this, const ITEMIDLIST *a2)
{
  struct ICriticalSection **v2; // r14
  __int64 v4; // rsi
  HRESULT FreeThreadedMarshaler; // esi
  HDSA v7; // rax

  v2 = (struct ICriticalSection **)((char *)this + 48);
  v4 = *((_QWORD *)this + 6);
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 24LL))(*((_QWORD *)this + 6));
    FreeThreadedMarshaler = !Pidl_Set((volatile __int64 *)this + 5, a2) ? 0x8007000E : 0;
    (*(void (__fastcall **)(struct ICriticalSection *))(*(_QWORD *)*v2 + 32LL))(*v2);
  }
  else
  {
    FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)this, (LPUNKNOWN *)this + 4);
    if ( FreeThreadedMarshaler >= 0 )
    {
      v7 = g_pfn_DSA_Create(72, 256);
      *((_QWORD *)this + 7) = v7;
      if ( v7 )
      {
        FreeThreadedMarshaler = CRefCountedCriticalSection_CreateInstance(v2);
        if ( FreeThreadedMarshaler >= 0 )
          return (unsigned int)SHILClone(
                                 (const struct _ITEMIDLIST_RELATIVE *)a2,
                                 (struct _ITEMIDLIST_RELATIVE **)this + 5);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)FreeThreadedMarshaler;
}
