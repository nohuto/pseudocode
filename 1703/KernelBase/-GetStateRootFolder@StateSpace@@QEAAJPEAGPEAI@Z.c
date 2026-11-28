/*
 * XREFs of ?GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180015B80
 * Callers:
 *     GetStateRootFolder @ 0x1800127E0 (GetStateRootFolder.c)
 * Callees:
 *     ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180016320 (-GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180018B80 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

ULONG __fastcall StateSpace::GetStateRootFolder(StateSpace *this, unsigned __int16 *a2, unsigned int *a3)
{
  ULONG result; // eax
  unsigned int v6; // ebx
  NTSTATUS v7; // eax
  struct StateSpace::BucketRootPath *v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0LL;
  result = StateSpace::GetStateRootPath(this, &v8);
  if ( !result )
  {
    v6 = *((_DWORD *)v8 + 2) + 1;
    if ( a2 && *a3 >= v6 )
    {
      v7 = RtlStringCchCopyW(a2, *a3, *(const unsigned __int16 **)v8);
      result = RtlNtStatusToDosErrorNoTeb(v7);
      if ( result )
        return result;
    }
    else
    {
      result = 122;
    }
    *a3 = v6;
  }
  return result;
}
