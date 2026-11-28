/*
 * XREFs of ?SetSize@FileMap@TaihangCore@@QEAA_NH@Z @ 0x1802310F8
 * Callers:
 *     TaihangCore::UdxCreateFile @ 0x18022F2D8 (TaihangCore--UdxCreateFile.c)
 *     TaihangCore::UdxSaveToDictFile @ 0x18022F6B8 (TaihangCore--UdxSaveToDictFile.c)
 * Callees:
 *     ?DisableMapping@FileMap@TaihangCore@@AEAA_NXZ @ 0x180230F20 (-DisableMapping@FileMap@TaihangCore@@AEAA_NXZ.c)
 *     ?EnableMapping@FileMap@TaihangCore@@AEAA_NXZ @ 0x180230F6C (-EnableMapping@FileMap@TaihangCore@@AEAA_NXZ.c)
 */

bool __fastcall TaihangCore::FileMap::SetSize(TaihangCore::FileMap *this, LONG lDistanceToMove)
{
  TaihangCore::FileMap *v4; // rcx
  BOOL v6; // eax

  TaihangCore::FileMap::DisableMapping(this);
  if ( SetFilePointer(*(HANDLE *)this, lDistanceToMove, 0LL, 0) == -1 )
  {
    v4 = this;
LABEL_3:
    TaihangCore::FileMap::EnableMapping(v4);
    return 0;
  }
  v6 = SetEndOfFile(*(HANDLE *)this);
  v4 = this;
  if ( !v6 )
    goto LABEL_3;
  return TaihangCore::FileMap::EnableMapping(this);
}
