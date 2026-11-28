/*
 * XREFs of NlsProcessInitialize @ 0x18002B350
 * Callers:
 *     BaseNlsDllInitialize @ 0x18002B898 (BaseNlsDllInitialize.c)
 * Callees:
 *     MakeLocHashNode @ 0x18002B218 (MakeLocHashNode.c)
 *     SetupAnsiOemCodeHashNodes @ 0x18002B414 (SetupAnsiOemCodeHashNodes.c)
 *     SetupMainNlsFiles @ 0x18002B59C (SetupMainNlsFiles.c)
 *     AllocTables @ 0x18002B814 (AllocTables.c)
 *     NlsDestroyAnsiOemCodeHashNodes @ 0x1800AD4AC (NlsDestroyAnsiOemCodeHashNodes.c)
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
            gpInvLocHashN = MakeLocHashNode(0x7Fu);
            if ( !gpInvLocHashN )
            {
              RtlReleaseSRWLockExclusive(&gTblPtrsLock);
              NlsDestroyAnsiOemCodeHashNodes();
              return 87;
            }
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          }
          gNlsProcessLocalCache = 0LL;
          qword_1801C1AF0 = 0LL;
          word_1801C22D8 = 0;
          word_1801C22DA = 1;
          Event = 0LL;
          IsNlsProcessInitialized = 1;
        }
      }
    }
  }
  return v0;
}
