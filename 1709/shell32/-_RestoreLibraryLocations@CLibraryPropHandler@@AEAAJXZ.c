/*
 * XREFs of ?_RestoreLibraryLocations@CLibraryPropHandler@@AEAAJXZ @ 0x180463100
 * Callers:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180461FE0 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800253E8 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x180192D10 (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 */

__int64 __fastcall CLibraryPropHandler::_RestoreLibraryLocations(CLibraryPropHandler *this)
{
  int v2; // ebx
  int v3; // edi
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v3 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 40))(
         *((_QWORD *)this + 40),
         &GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9,
         &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 96LL))(v5);
    if ( v3 >= 0 )
    {
      SafeRelease<IShellItemArray>((__int64 *)this + 46);
      SafeRelease<IShellItemArray>((__int64 *)this + 47);
      LOBYTE(v2) = (int)CLibraryPropHandler::_OnInit((HWND *)this) >= 0;
      *((_DWORD *)this + 111) = v2;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
