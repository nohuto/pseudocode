/*
 * XREFs of NlsProcessInitialize @ 0x18000CE94
 * Callers:
 *     BaseNlsDllInitialize @ 0x18000CE28 (BaseNlsDllInitialize.c)
 * Callees:
 *     MakeLocHashNode @ 0x18000CF50 (MakeLocHashNode.c)
 *     SetupAnsiOemCodeHashNodes @ 0x18000D080 (SetupAnsiOemCodeHashNodes.c)
 *     SetupMainNlsFiles @ 0x18000D1FC (SetupMainNlsFiles.c)
 *     AllocTables @ 0x18000D460 (AllocTables.c)
 *     NlsDestroyAnsiOemCodeHashNodes @ 0x1800BEF20 (NlsDestroyAnsiOemCodeHashNodes.c)
 */

__int64 NlsProcessInitialize()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( !IsNlsProcessInitialized )
  {
    v0 = AllocTables();
    if ( !v0 )
    {
      gSystemInstallLang = 0;
      v0 = SetupMainNlsFiles();
      if ( !v0 )
      {
        v0 = SetupAnsiOemCodeHashNodes();
        if ( !v0 )
        {
          if ( !BasepIsSecureProcess )
          {
            RtlAcquireSRWLockExclusive(&gTblPtrsLock);
            gpInvLocHashN = MakeLocHashNode(127LL);
            if ( !gpInvLocHashN )
            {
              RtlReleaseSRWLockExclusive(&gTblPtrsLock);
              NlsDestroyAnsiOemCodeHashNodes();
              return 87;
            }
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          }
          gNlsProcessLocalCache = 0LL;
          qword_180219CB0 = 0LL;
          word_18021A498 = 0;
          word_18021A49A = 1;
          Event = 0LL;
          IsNlsProcessInitialized = 1;
        }
      }
    }
  }
  return v0;
}
