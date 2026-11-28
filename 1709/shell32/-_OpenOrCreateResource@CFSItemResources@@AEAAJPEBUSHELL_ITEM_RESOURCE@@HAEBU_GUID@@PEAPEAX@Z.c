/*
 * XREFs of ?_OpenOrCreateResource@CFSItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@HAEBU_GUID@@PEAPEAX@Z @ 0x1803CD564
 * Callers:
 *     ?CreateResource@CFSItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C64A0 (-CreateResource@CFSItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?OpenResource@CFSItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C8490 (-OpenResource@CFSItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSItemResources::_OpenOrCreateResource(
        CFSItemResources *this,
        const struct SHELL_ITEM_RESOURCE *a2,
        int a3,
        const struct _GUID *a4,
        void **a5)
{
  __int128 **v5; // r10
  __int64 v6; // rax

  v5 = &off_18051AF10;
  *a5 = 0LL;
  while ( 1 )
  {
    v6 = *(_QWORD *)&a2->guidType.Data1 - *(_QWORD *)*v5;
    if ( *(_QWORD *)&a2->guidType.Data1 == *(_QWORD *)*v5 )
      v6 = *(_QWORD *)a2->guidType.Data4 - *((_QWORD *)*v5 + 1);
    if ( !v6 )
      break;
    v5 += 3;
    if ( v5 == (__int128 **)&CFSTransferCache::`vftable' )
      return 2147942487LL;
  }
  return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, WCHAR *, int, _DWORD, const struct _GUID *, void **))v5[2])(
           *((_QWORD *)this + 14),
           *((_QWORD *)this + 4),
           *((_QWORD *)this + 15),
           a2->szName,
           a3,
           *((_DWORD *)this + 13),
           a4,
           a5);
}
