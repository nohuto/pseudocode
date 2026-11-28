/*
 * XREFs of ?EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x18004473C
 * Callers:
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1800425E8 (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 * Callees:
 *     ?EnumerateProgIds@StateRepoHelpers@@YAJPEBG0AEAVCProgidArray@@@Z @ 0x1800447A8 (-EnumerateProgIds@StateRepoHelpers@@YAJPEBG0AEAVCProgidArray@@@Z.c)
 *     ??$binary_search@PEAPEBGPEBGVStringCompare@@@utl@@YA_NPEAPEBG0AEBQEBGVStringCompare@@@Z @ 0x1800449A8 (--$binary_search@PEAPEBGPEBGVStringCompare@@@utl@@YA_NPEAPEBG0AEBQEBGVStringCompare@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateRepoHelpers::EnumerateProgIdsForUriAssociations(
        StateRepoHelpers *this,
        const unsigned __int16 *a2,
        struct CProgidArray *a3,
        struct CProgidArray *a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  StateRepoHelpers *v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = this;
  if ( this )
  {
    LOBYTE(a4) = (_BYTE)this;
    if ( (unsigned __int8)utl::binary_search<unsigned short const * *,unsigned short const *,StringCompare>(
                            &s_rgwszSystemReservedProtocols,
                            &Microsoft_Windows_Deplorch_Context,
                            &v11,
                            a4) )
      return 2147943555LL;
  }
  v6 = StateRepoHelpers::EnumerateProgIds(
         (StateRepoHelpers *)L"windows.protocol",
         (const unsigned __int16 *)this,
         a2,
         a4);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x60,
    (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
    (const char *)(unsigned int)v6,
    v9);
  return v7;
}
