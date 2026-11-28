/*
 * XREFs of ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180050C08
 * Callers:
 *     GetStateRootFolderBase @ 0x18007B0C0 (GetStateRootFolderBase.c)
 * Callees:
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180050100 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18005030C (-GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180050E50 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800839A8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateSpace::GetStateRootFolderBase(StateSpace *this, unsigned __int16 *a2, unsigned int *a3)
{
  struct StateSpace::BucketRootPath *v3; // rdi
  int StateRootPath; // ebx
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rdx
  int v9; // eax
  __int64 result; // rax
  __int64 v11; // rdx
  struct StateSpace::BucketRootPath *v12; // rsi
  int StateRootPathInternal; // eax
  int v14; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct StateSpace::BucketRootPath *v16; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  v16 = 0LL;
  if ( !*(_DWORD *)this )
  {
    StateRootPath = StateSpace::GetStateRootPath(this, &v16);
    if ( StateRootPath >= 0 )
    {
      v3 = v16;
      goto LABEL_4;
    }
    v11 = 747LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v11,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StateRootPath,
      v14);
    return (unsigned int)StateRootPath;
  }
  v12 = (StateSpace *)((char *)this + 120);
  if ( !*((_QWORD *)this + 15) )
  {
    StateRootPathInternal = StateSpace::GetStateRootPathInternal(this, 0, (StateSpace *)((char *)this + 120));
    StateRootPath = StateRootPathInternal;
    if ( StateRootPathInternal >= 0 )
    {
      v3 = v12;
      StateRootPath = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x5BB,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)StateRootPathInternal,
        v14);
    }
    if ( StateRootPath >= 0 )
      goto LABEL_4;
    v11 = 751LL;
    goto LABEL_11;
  }
  v3 = (StateSpace *)((char *)this + 120);
LABEL_4:
  v7 = (unsigned int)(*((_DWORD *)v3 + 2) + 1);
  if ( !a2 || (v8 = *a3, v8 < v7) )
  {
    result = 2147942522LL;
    goto LABEL_8;
  }
  v9 = RtlStringCchCopyW(a2, v8, *(const unsigned __int16 **)v3);
  if ( v9 >= 0 )
  {
    result = 0LL;
LABEL_8:
    *a3 = v7;
    return result;
  }
  return wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x2FB,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v9,
           v14);
}
