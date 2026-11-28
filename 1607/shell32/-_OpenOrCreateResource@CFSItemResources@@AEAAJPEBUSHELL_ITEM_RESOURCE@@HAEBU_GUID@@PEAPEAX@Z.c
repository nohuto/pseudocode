/*
 * XREFs of ?_OpenOrCreateResource@CFSItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@HAEBU_GUID@@PEAPEAX@Z @ 0x1804597A8
 * Callers:
 *     ?CreateResource@CFSItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x180454900 (-CreateResource@CFSItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?OpenResource@CFSItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x180455C50 (-OpenResource@CFSItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_IsStreamSupported@CFSItemResources@@AEAA_NPEBG@Z @ 0x180459368 (-_IsStreamSupported@CFSItemResources@@AEAA_NPEBG@Z.c)
 */

__int64 __fastcall CFSItemResources::_OpenOrCreateResource(
        CFSItemResources *this,
        const struct SHELL_ITEM_RESOURCE *a2,
        int a3,
        const struct _GUID *a4,
        void **a5)
{
  unsigned int v9; // ebx
  int v10; // r8d
  __int128 **i; // r10
  __int64 v12; // rax

  v9 = -2147024809;
  *a5 = 0LL;
  if ( CFSItemResources::_IsStreamSupported(this, a2->szName) )
  {
    v10 = 0;
    for ( i = &off_1805CA370; ; i += 3 )
    {
      v12 = *(_QWORD *)&a2->guidType.Data1 - *(_QWORD *)*i;
      if ( *(_QWORD *)&a2->guidType.Data1 == *(_QWORD *)*i )
        v12 = *(_QWORD *)a2->guidType.Data4 - *((_QWORD *)*i + 1);
      if ( !v12 )
        break;
      if ( (unsigned int)++v10 >= 3 )
        return v9;
    }
    return ((unsigned int (__fastcall *)(char *, _QWORD, _QWORD, WCHAR *, int, _DWORD, const struct _GUID *, void **))i[2])(
             (char *)this + 112,
             *((_QWORD *)this + 4),
             *((_QWORD *)this + 79),
             a2->szName,
             a3,
             *((_DWORD *)this + 13),
             a4,
             a5);
  }
  return v9;
}
