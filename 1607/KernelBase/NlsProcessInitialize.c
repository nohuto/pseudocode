/*
 * XREFs of NlsProcessInitialize @ 0x18001D6FC
 * Callers:
 *     BaseNlsDllInitialize @ 0x18001D68C (BaseNlsDllInitialize.c)
 * Callees:
 *     MakeLocHashNode @ 0x18001D7C0 (MakeLocHashNode.c)
 *     SetupAnsiOemCodeHashNodes @ 0x18001DBD0 (SetupAnsiOemCodeHashNodes.c)
 *     SetupMainNlsFiles @ 0x18001DD58 (SetupMainNlsFiles.c)
 *     AllocTables @ 0x18001DFD0 (AllocTables.c)
 *     NlsDestroyAnsiOemCodeHashNodes @ 0x1800AC3BC (NlsDestroyAnsiOemCodeHashNodes.c)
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
          qword_1801F2B10 = 0LL;
          word_1801F32F8 = 0;
          word_1801F32FA = 1;
          Event = 0LL;
          IsNlsProcessInitialized = 1;
        }
      }
    }
  }
  return v0;
}
