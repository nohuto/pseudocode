/*
 * XREFs of _lambda_04c7933005dbe7e7a81c863584726056_::operator() @ 0x1800CBECC
 * Callers:
 *     GetPublisherCacheFolder @ 0x1800CC540 (GetPublisherCacheFolder.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z @ 0x1800CD454 (-GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z.c)
 */

__int64 __fastcall lambda_04c7933005dbe7e7a81c863584726056_::operator()(__int64 a1)
{
  unsigned int PublisherCacheFolder; // ebx
  __int64 v2; // rdx
  const unsigned __int16 *v3; // rdx
  unsigned int *v4; // r9
  unsigned __int16 *v5; // r8
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    PublisherCacheFolder = -2147024890;
    v2 = 337LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)PublisherCacheFolder);
    return PublisherCacheFolder;
  }
  v3 = **(const unsigned __int16 ***)(a1 + 8);
  if ( !v3 || !*v3 )
  {
    v2 = 338LL;
    goto LABEL_18;
  }
  v4 = **(unsigned int ***)(a1 + 16);
  if ( !v4 )
  {
    v2 = 339LL;
LABEL_18:
    PublisherCacheFolder = -2147024809;
    goto LABEL_19;
  }
  if ( *v4 && !**(_QWORD **)(a1 + 24) )
  {
    v2 = 342LL;
    goto LABEL_18;
  }
  v5 = **(unsigned __int16 ***)(a1 + 24);
  if ( v5 && !*v4 )
  {
    v2 = 345LL;
    goto LABEL_18;
  }
  PublisherCacheFolder = StateSpace::GetPublisherCacheFolder(**(StateSpace ***)a1, v3, v5, v4);
  result = 2147942522LL;
  if ( PublisherCacheFolder == -2147024774 )
    return result;
  if ( (PublisherCacheFolder & 0x80000000) == 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x15F,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)PublisherCacheFolder);
  return PublisherCacheFolder;
}
