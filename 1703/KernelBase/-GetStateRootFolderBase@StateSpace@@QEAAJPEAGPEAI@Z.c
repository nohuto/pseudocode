/*
 * XREFs of ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180015C60
 * Callers:
 *     GetStateRootFolderBase @ 0x180075EA0 (GetStateRootFolderBase.c)
 * Callees:
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x1800160E0 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180016320 (-GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180018B80 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

ULONG __fastcall StateSpace::GetStateRootFolderBase(StateSpace *this, unsigned __int16 *a2, unsigned int *a3)
{
  ULONG result; // eax
  struct StateSpace::BucketRootPath *v6; // rdi
  unsigned int v7; // ebx
  NTSTATUS v8; // eax
  struct StateSpace::BucketRootPath *v9; // rbx
  struct StateSpace::BucketRootPath *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = 0LL;
  if ( *(_DWORD *)this )
  {
    result = 0;
    v9 = (StateSpace *)((char *)this + 120);
    if ( !*((_QWORD *)this + 15) )
    {
      result = StateSpace::GetStateRootPathInternal(this, 0, (StateSpace *)((char *)this + 120));
      if ( result )
        return result;
    }
    v6 = v9;
  }
  else
  {
    result = StateSpace::GetStateRootPath(this, &v10);
    v6 = v10;
  }
  if ( result )
    return result;
  v7 = *((_DWORD *)v6 + 2) + 1;
  if ( a2 && *a3 >= v7 )
  {
    v8 = RtlStringCchCopyW(a2, *a3, *(const unsigned __int16 **)v6);
    result = RtlNtStatusToDosErrorNoTeb(v8);
    if ( result )
      return result;
  }
  else
  {
    result = 122;
  }
  *a3 = v7;
  return result;
}
