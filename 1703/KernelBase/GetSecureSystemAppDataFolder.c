/*
 * XREFs of GetSecureSystemAppDataFolder @ 0x180088E00
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?GetSubfolderPath@StateSpace@@AEAAJPEAUBucketRootPath@1@PEBGIPEAGPEAI@Z @ 0x180016614 (-GetSubfolderPath@StateSpace@@AEAAJPEAUBucketRootPath@1@PEBGIPEAGPEAI@Z.c)
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180088ED0 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 */

__int64 __fastcall GetSecureSystemAppDataFolder(__int64 a1, unsigned __int16 *a2, unsigned int *a3)
{
  unsigned int v6; // edi
  ULONG SecureStateRootPathInternal; // ebx

  v6 = 1;
  if ( !a1 )
  {
    SecureStateRootPathInternal = 6;
LABEL_3:
    v6 = 0;
LABEL_17:
    Logging::LogApiSetError(L"GetSecureSystemAppDataFolder", SecureStateRootPathInternal);
    goto LABEL_18;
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
  SecureStateRootPathInternal = 0;
  if ( !*(_QWORD *)(a1 + 104) )
    SecureStateRootPathInternal = StateSpace::GetSecureStateRootPathInternal(
                                    (StateSpace *)a1,
                                    (int)a2,
                                    (struct StateSpace::BucketRootPath *)(a1 + 104));
  if ( SecureStateRootPathInternal
    || (SecureStateRootPathInternal = StateSpace::GetSubfolderPath(
                                        (StateSpace *)a1,
                                        (struct StateSpace::BucketRootPath *)(a1 + 104),
                                        L"\\SystemAppData",
                                        14,
                                        a2,
                                        a3)) != 0 )
  {
    v6 = 0;
    if ( SecureStateRootPathInternal != 122 || a2 )
      goto LABEL_17;
  }
LABEL_18:
  RtlSetLastWin32Error(SecureStateRootPathInternal);
  return v6;
}
