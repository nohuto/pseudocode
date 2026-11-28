/*
 * XREFs of ?GetSubfolderPath@StateSpace@@AEAAJPEAUBucketRootPath@1@PEBGIPEAGPEAI@Z @ 0x180016614
 * Callers:
 *     ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x1800165B8 (-GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 *     GetSecureSystemAppDataFolder @ 0x180088E00 (GetSecureSystemAppDataFolder.c)
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180016DE0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180018B80 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

ULONG __fastcall StateSpace::GetSubfolderPath(
        StateSpace *this,
        struct StateSpace::BucketRootPath *a2,
        const unsigned __int16 *a3,
        int a4,
        unsigned __int16 *a5,
        unsigned int *a6)
{
  unsigned int v6; // ebx
  ULONG result; // eax
  NTSTATUS v9; // eax
  NTSTATUS v10; // eax

  v6 = *((_DWORD *)a2 + 2) + a4 + 1;
  if ( *a6 < v6 )
  {
    result = 122;
LABEL_3:
    *a6 = v6;
    return result;
  }
  *a6 = 0;
  v9 = RtlStringCchCopyW(a5, v6, *(const unsigned __int16 **)a2);
  result = RtlNtStatusToDosErrorNoTeb(v9);
  if ( !result )
  {
    v10 = RtlStringCchCatW(a5, v6, a3);
    result = RtlNtStatusToDosErrorNoTeb(v10);
    if ( !result )
      goto LABEL_3;
  }
  return result;
}
