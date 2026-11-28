/*
 * XREFs of ?GetClientSite@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAPEAUIOleClientSite@@@Z @ 0x18043F5C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::GetClientSite(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r8
  __int64 v4; // rcx

  v2 = 0;
  v3 = a1 - 200;
  if ( !a1 )
    v3 = 64LL;
  if ( a2 )
  {
    *a2 = *(_QWORD *)(v3 + 32);
    v4 = *(_QWORD *)(v3 + 32);
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    else
      return (unsigned int)-2147467259;
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return v2;
}
