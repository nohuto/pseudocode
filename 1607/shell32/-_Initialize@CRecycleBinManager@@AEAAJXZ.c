/*
 * XREFs of ?_Initialize@CRecycleBinManager@@AEAAJXZ @ 0x1800AF33C
 * Callers:
 *     CRecycleBinManager_CreateInstance @ 0x1800ADF90 (CRecycleBinManager_CreateInstance.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x1803C12E0 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18012C764 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 */

__int64 __fastcall CRecycleBinManager::_Initialize(CRecycleBinManager *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !(unsigned int)CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(
                        (char *)this + 64,
                        1LL) )
    return (unsigned int)-2147024882;
  return v1;
}
