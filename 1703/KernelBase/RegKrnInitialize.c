/*
 * XREFs of RegKrnInitialize @ 0x18000C508
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x18000C048 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     DisableRegCachingForConstrainedImpersonation @ 0x18000D57C (DisableRegCachingForConstrainedImpersonation.c)
 *     EnumTableClear @ 0x18007B2D8 (EnumTableClear.c)
 *     CleanupPredefinedHandles @ 0x1800C5C54 (CleanupPredefinedHandles.c)
 */

char __fastcall RegKrnInitialize(__int64 a1, int a2, __int64 a3)
{
  int v3; // edx
  int v4; // eax
  __int64 v5; // rcx
  bool v6; // sf
  __int64 v7; // rcx
  int v8; // ebx

  if ( a2 )
  {
    v3 = a2 - 1;
    if ( v3 )
    {
      if ( v3 == 2 && dword_18021A900 )
      {
        RtlRunOnceExecuteOnce(&gClassesEnumTableInit, ClassesEnumTableInitFn, 0LL, 0LL);
        v6 = (int)EnumTableClear(v5, 1LL) < 0;
LABEL_17:
        LOBYTE(v4) = !v6;
        return v4;
      }
    }
    else
    {
      if ( !g_Initialized )
      {
        g_Win64Registry = 1;
        DisableRegCachingForConstrainedImpersonation();
      }
      _InterlockedIncrement(&g_Initialized);
    }
    goto LABEL_4;
  }
  _InterlockedDecrement(&g_Initialized);
  if ( g_Initialized )
  {
LABEL_4:
    LOBYTE(v4) = 1;
    return v4;
  }
  if ( a3 || (v4 = CleanupPredefinedHandles()) != 0 )
  {
    if ( Handle )
    {
      NtClose(Handle);
      Handle = 0LL;
    }
    if ( g_ProcessAppKeyEvent )
    {
      NtClose(g_ProcessAppKeyEvent);
      g_ProcessAppKeyEvent = 0LL;
    }
    RtlRunOnceInitialize(&g_ProcessAppKeyEventInit);
    RtlRunOnceExecuteOnce(&gClassesEnumTableInit, ClassesEnumTableInitFn, 0LL, 0LL);
    v8 = EnumTableClear(v7, 2LL);
    RtlRunOnceInitialize(&gClassesEnumTableInit);
    v6 = v8 < 0;
    goto LABEL_17;
  }
  return v4;
}
