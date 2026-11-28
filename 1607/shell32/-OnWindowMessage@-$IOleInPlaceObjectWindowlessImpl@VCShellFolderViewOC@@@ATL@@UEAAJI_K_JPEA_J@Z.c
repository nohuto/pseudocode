/*
 * XREFs of ?OnWindowMessage@?$IOleInPlaceObjectWindowlessImpl@VCShellFolderViewOC@@@ATL@@UEAAJI_K_JPEA_J@Z @ 0x1804C17B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::IOleInPlaceObjectWindowlessImpl<CShellFolderViewOC>::OnWindowMessage(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  unsigned int v5; // ebx
  __int64 v7; // rdx

  v5 = 0;
  v7 = a1 - 280;
  if ( !a1 )
    v7 = 0LL;
  LOBYTE(v5) = (**(unsigned int (__fastcall ***)(__int64, _QWORD, _QWORD, __int64, __int64, __int64, _DWORD))(v7 + 176))(
                 v7 + 176,
                 *(_QWORD *)(v7 + 184),
                 a2,
                 a3,
                 a4,
                 a5,
                 0) == 0;
  return v5;
}
