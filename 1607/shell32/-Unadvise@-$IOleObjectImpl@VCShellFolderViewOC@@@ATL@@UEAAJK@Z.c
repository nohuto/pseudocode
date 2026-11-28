/*
 * XREFs of ?Unadvise@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJK@Z @ 0x1804C27C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::Unadvise(__int64 a1, unsigned int a2)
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
    return (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 32LL))(v4, a2);
  return v5;
}
