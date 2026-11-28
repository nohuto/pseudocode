/*
 * XREFs of ?EnumAdvise@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAPEAUIEnumSTATDATA@@@Z @ 0x1804BF6A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::EnumAdvise(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  unsigned int v5; // edx

  if ( a1 )
    v3 = a1 - 264;
  else
    v3 = 0LL;
  v4 = *(_QWORD *)(v3 + 88);
  v5 = -2147467259;
  if ( v4 )
    return (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 40LL))(v4, a2);
  return v5;
}
