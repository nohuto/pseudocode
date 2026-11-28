/*
 * XREFs of GetSecureSystemAppDataFolder @ 0x1800B5C20
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSubfolderPath@StateSpace@@AEAAJPEAUBucketRootPath@1@PEBGIPEAGPEAI@Z @ 0x1800102EC (-GetSubfolderPath@StateSpace@@AEAAJPEAUBucketRootPath@1@PEBGIPEAGPEAI@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005EFE0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x1800B7144 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 */

__int64 __fastcall GetSecureSystemAppDataFolder(__int64 a1, unsigned __int16 *a2, unsigned int *a3)
{
  unsigned int v5; // edi
  int SecureStateRootPathInternal; // ebx
  struct StateSpace::BucketRootPath *v7; // r15
  struct StateSpace::BucketRootPath *v8; // rbp

  v5 = 1;
  if ( !a1 )
  {
    SecureStateRootPathInternal = 6;
LABEL_3:
    v5 = 0;
LABEL_18:
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"GetSecureSystemAppDataFolder", SecureStateRootPathInternal);
    goto LABEL_19;
  }
  if ( !a3 )
  {
LABEL_5:
    SecureStateRootPathInternal = 87;
    goto LABEL_3;
  }
  if ( *a3 )
  {
    if ( !a2 )
      goto LABEL_5;
  }
  else if ( !a2 )
  {
    goto LABEL_11;
  }
  if ( !*a3 )
    goto LABEL_5;
LABEL_11:
  v7 = 0LL;
  v8 = (struct StateSpace::BucketRootPath *)(a1 + 104);
  SecureStateRootPathInternal = 0;
  if ( *(_QWORD *)(a1 + 104)
    || (SecureStateRootPathInternal = StateSpace::GetSecureStateRootPathInternal(
                                        (StateSpace *)a1,
                                        (int)a2,
                                        (struct StateSpace::BucketRootPath *)(a1 + 104))) == 0 )
  {
    v7 = v8;
  }
  if ( SecureStateRootPathInternal
    || (SecureStateRootPathInternal = StateSpace::GetSubfolderPath((StateSpace *)a1, v7, L"\\SystemAppData", 14, a2, a3)) != 0 )
  {
    v5 = 0;
    if ( SecureStateRootPathInternal != 122 || a2 )
      goto LABEL_18;
  }
LABEL_19:
  RtlSetLastWin32Error(SecureStateRootPathInternal);
  return v5;
}
