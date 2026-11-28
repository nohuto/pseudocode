/*
 * XREFs of ?SupportsResource@CFSItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@@Z @ 0x1803C6630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSItemResources::SupportsResource(CFSItemResources *this, const struct SHELL_ITEM_RESOURCE *a2)
{
  _DWORD *v2; // r8
  _QWORD *v3; // r9
  __int64 v4; // rax

  v2 = &unk_18051BA38;
  while ( 1 )
  {
    v3 = (_QWORD *)*((_QWORD *)v2 - 1);
    v4 = *(_QWORD *)&a2->guidType.Data1 - *v3;
    if ( *(_QWORD *)&a2->guidType.Data1 == *v3 )
      v4 = *(_QWORD *)a2->guidType.Data4 - v3[1];
    if ( !v4 && (v2[1] & *((_DWORD *)this + 14)) == 0 && (!*v2 || (*v2 & *((_DWORD *)this + 10)) != 0) )
      break;
    v2 += 6;
    if ( v2 - 2 == (_DWORD *)&CFSTransferCache::`vftable' )
      return 2147942450LL;
  }
  return 0LL;
}
