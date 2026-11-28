/*
 * XREFs of ?_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x180244660
 * Callers:
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x180241EC0 (-Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z.c)
 * Callees:
 *     ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x18001347C (-EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x180243908 (-_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 */

__int64 __fastcall CEnumHandlers::_NextStateRepo(
        CEnumHandlers *this,
        struct CAssocHandler **a2,
        struct CProgidArray *a3)
{
  unsigned int v3; // edi
  const WCHAR *v6; // rcx
  int v7; // eax
  unsigned __int64 v8; // r8
  const unsigned __int16 *v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 0;
  *a2 = 0LL;
  if ( !*((_DWORD *)this + 202) )
  {
    v6 = (const WCHAR *)*((_QWORD *)this + 2);
    if ( v6 )
    {
      if ( !*((_DWORD *)this + 203) )
      {
        v7 = StateRepoHelpers::EnumerateProgIdsForFileAssociations(v6, (const unsigned __int16 *)this + 412, a3);
        if ( v7 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2420LL,
            (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
            (const char *)(unsigned int)v7);
        *((_DWORD *)this + 203) = 1;
      }
      v8 = *((unsigned int *)this + 204);
      if ( v8 >= *((_QWORD *)this + 104) )
      {
        *((_DWORD *)this + 202) = 1;
      }
      else
      {
        v9 = (const unsigned __int16 *)*((_QWORD *)this + 2);
        *((_DWORD *)this + 204) = v8 + 1;
        LOBYTE(v3) = (int)_CreateAssocHandler(2, v9, *(WCHAR **)(*((_QWORD *)this + 103) + 8 * v8), a2) >= 0;
      }
    }
  }
  return v3;
}
