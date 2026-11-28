/*
 * XREFs of ?GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x180015A2C
 * Callers:
 *     GetStateFolder @ 0x180015180 (GetStateFolder.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x1800C856C (-ResetState@StateSpace@@QEAAJXZ.c)
 * Callees:
 *     ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180016320 (-GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180016DE0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180018B80 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

ULONG __fastcall StateSpace::GetStateFolder(StateSpace *a1, int a2, unsigned __int16 *a3, unsigned int *a4)
{
  ULONG result; // eax
  char *v8; // rsi
  const unsigned __int16 **v9; // r8
  unsigned int v10; // ebx
  NTSTATUS v11; // eax
  NTSTATUS v12; // eax
  const unsigned __int16 **v13; // [rsp+20h] [rbp-18h] BYREF

  v13 = 0LL;
  result = StateSpace::GetStateRootPath(a1, (struct StateSpace::BucketRootPath **)&v13);
  if ( !result )
  {
    if ( (unsigned int)(a2 - 1) <= 3
      && (v8 = (char *)&StateSpace::StateBucketNamespaces + 40 * (unsigned int)(a2 - 1), *(_DWORD *)v8 == a2)
      && v8 )
    {
      v9 = v13;
      v10 = *((_DWORD *)v8 + 4) + *((_DWORD *)v13 + 2) + 1;
      if ( *a4 < v10 )
      {
        *a4 = v10;
        return 122;
      }
      else
      {
        *a4 = 0;
        v11 = RtlStringCchCopyW(a3, v10, *v9);
        result = RtlNtStatusToDosErrorNoTeb(v11);
        if ( !result )
        {
          v12 = RtlStringCchCatW(a3, v10, *((const unsigned __int16 **)v8 + 1));
          result = RtlNtStatusToDosErrorNoTeb(v12);
          if ( !result )
            *a4 = v10;
        }
      }
    }
    else
    {
      return 1359;
    }
  }
  return result;
}
