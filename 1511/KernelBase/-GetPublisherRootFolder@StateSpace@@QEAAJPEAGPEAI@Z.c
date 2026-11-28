/*
 * XREFs of ?GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180004BCC
 * Callers:
 *     GetPublisherRootFolder @ 0x180004820 (GetPublisherRootFolder.c)
 * Callees:
 *     ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180004954 (-GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?StringCchCopyW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x18002FC18 (-StringCchCopyW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 */

int __fastcall StateSpace::GetPublisherRootFolder(StateSpace *this, unsigned __int16 *a2, unsigned int *a3)
{
  int result; // eax
  unsigned int v6; // ebx
  struct StateSpace::BucketRootPath *v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0LL;
  result = StateSpace::GetPublisherRootPath(this, &v7);
  if ( !result )
  {
    v6 = *((_DWORD *)v7 + 2) + 1;
    if ( a2 && *a3 >= v6 )
    {
      result = CommonHelper::StringCchCopyW(a2, *a3, *(const unsigned __int16 **)v7);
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
