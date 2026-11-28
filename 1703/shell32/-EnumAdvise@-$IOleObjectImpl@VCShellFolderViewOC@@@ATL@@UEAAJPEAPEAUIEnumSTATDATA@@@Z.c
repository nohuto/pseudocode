/*
 * XREFs of ?EnumAdvise@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAPEAUIEnumSTATDATA@@@Z @ 0x18043EE70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::EnumAdvise(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  unsigned int v3; // r9d
  __int64 v4; // rcx

  v2 = a1 - 264;
  v3 = -2147467259;
  v4 = *(_QWORD *)(((a1 - 264) & -(__int64)(a1 != 0)) + 0x58);
  if ( v4 )
    return (*(unsigned int (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v4 + 40LL))(
             v4,
             a2,
             v2,
             2147500037LL);
  return v3;
}
