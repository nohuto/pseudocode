/*
 * XREFs of ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x18001347C
 * Callers:
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x18001331C (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180066830 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_InitSource@CAssocExtensionElement@@MEAAJXZ @ 0x1801F7070 (-_InitSource@CAssocExtensionElement@@MEAAJXZ.c)
 *     ?_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x180244660 (-_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z.c)
 * Callees:
 *     ?IsBannedFileExtension@@YAJPEBGPEAH@Z @ 0x1800134FC (-IsBannedFileExtension@@YAJPEBGPEAH@Z.c)
 *     ?EnumerateProgIds@StateRepoHelpers@@YAJPEBG0AEAVCProgidArray@@@Z @ 0x1800447A8 (-EnumerateProgIds@StateRepoHelpers@@YAJPEBG0AEAVCProgidArray@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateRepoHelpers::EnumerateProgIdsForFileAssociations(
        const WCHAR *this,
        const unsigned __int16 *a2,
        struct CProgidArray *a3)
{
  int v5; // ebx
  struct CProgidArray *v6; // r9
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v11; // [rsp+40h] [rbp+18h] BYREF

  if ( !StrCmpICW(this, L".") )
    return 2147943555LL;
  v11 = 0;
  v5 = IsBannedFileExtension(this, &v11);
  if ( v5 >= 0 )
  {
    if ( !v11 )
    {
      v5 = StateRepoHelpers::EnumerateProgIds((StateRepoHelpers *)L"windows.fileTypeAssociation", this, a2, v6);
      if ( v5 >= 0 )
        return 0LL;
      v8 = 168LL;
      goto LABEL_9;
    }
    return 2147943555LL;
  }
  v8 = 165LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v8,
    (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
    (const char *)(unsigned int)v5,
    v9);
  return (unsigned int)v5;
}
