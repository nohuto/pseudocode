/*
 * XREFs of ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z @ 0x180015CE0
 * Callers:
 *     GetSystemAppDataKey @ 0x180015680 (GetSystemAppDataKey.c)
 * Callees:
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x180015700 (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180018B80 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall StateSpace::GetSystemAppDataKey(StateSpace *this, HKEY *a2, unsigned __int16 *a3, unsigned int *a4)
{
  unsigned int StructuredSystemAppDataPath; // ecx
  unsigned int v8; // ebx
  NTSTATUS v9; // eax
  unsigned __int16 **v11; // [rsp+20h] [rbp-18h] BYREF
  HKEY v12; // [rsp+28h] [rbp-10h] BYREF

  v11 = 0LL;
  v12 = 0LL;
  StructuredSystemAppDataPath = StateSpace::GetStructuredSystemAppDataPath(this, &v12, &v11);
  if ( !StructuredSystemAppDataPath )
  {
    v8 = *((_DWORD *)v11 + 2) + 1;
    if ( a3 && *a4 >= v8 )
    {
      v9 = RtlStringCchCopyW(a3, *a4, *v11);
      StructuredSystemAppDataPath = RtlNtStatusToDosErrorNoTeb(v9);
      if ( !StructuredSystemAppDataPath )
      {
        *a4 = v8;
        if ( a2 )
          *a2 = v12;
      }
    }
    else
    {
      *a4 = v8;
      return 122;
    }
  }
  return StructuredSystemAppDataPath;
}
