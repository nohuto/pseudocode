/*
 * XREFs of ?GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x180050B34
 * Callers:
 *     GetStateFolder @ 0x18004FD80 (GetStateFolder.c)
 *     _lambda_9e88b5e736aa910be4f5e88d1ba1720c_::operator() @ 0x180087128 (_lambda_9e88b5e736aa910be4f5e88d1ba1720c_--operator().c)
 * Callees:
 *     ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18005030C (-GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180050D80 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180050E50 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800839A8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateSpace::GetStateFolder(StateSpace *a1, int a2, unsigned __int16 *a3, unsigned int *a4)
{
  int StateRootPath; // eax
  unsigned int v8; // esi
  char *v9; // rsi
  const unsigned __int16 **v10; // r8
  unsigned int v11; // ebx
  int v12; // eax
  __int64 v14; // rdx
  const unsigned __int16 **v15; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v15 = 0LL;
  StateRootPath = StateSpace::GetStateRootPath(a1, (struct StateSpace::BucketRootPath **)&v15);
  v8 = StateRootPath;
  if ( StateRootPath < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1DD,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StateRootPath,
      (int)v15);
    return v8;
  }
  else if ( (unsigned int)(a2 - 1) <= 3
         && (v9 = (char *)&StateSpace::StateBucketNamespaces + 40 * (unsigned int)(a2 - 1), *(_DWORD *)v9 == a2)
         && v9 )
  {
    v10 = v15;
    v11 = *((_DWORD *)v9 + 4) + *((_DWORD *)v15 + 2) + 1;
    if ( *a4 < v11 )
    {
      *a4 = v11;
      return 2147942522LL;
    }
    else
    {
      *a4 = 0;
      v12 = RtlStringCchCopyW(a3, v11, *v10);
      if ( v12 < 0 )
      {
        v14 = 505LL;
      }
      else
      {
        v12 = RtlStringCchCatW(a3, v11, *((const unsigned __int16 **)v9 + 1));
        if ( v12 >= 0 )
        {
          *a4 = v11;
          return 0LL;
        }
        v14 = 508LL;
      }
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)v14,
               (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)(unsigned int)v12,
               (int)v15);
    }
  }
  else
  {
    return 1359LL;
  }
}
