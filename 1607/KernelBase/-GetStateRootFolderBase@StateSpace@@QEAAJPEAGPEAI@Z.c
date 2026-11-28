/*
 * XREFs of ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180010670
 * Callers:
 *     GetStateRootFolderBase @ 0x1800736A0 (GetStateRootFolderBase.c)
 * Callees:
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x18000FE8C (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18000FFD4 (-GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?StringCchCopyW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x180012274 (-StringCchCopyW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 */

int __fastcall StateSpace::GetStateRootFolderBase(
        const unsigned __int16 **this,
        unsigned __int16 *a2,
        unsigned int *a3)
{
  int result; // eax
  struct StateSpace::BucketRootPath *v6; // rdi
  unsigned int v7; // ebx
  struct StateSpace::BucketRootPath *v8; // rbx
  struct StateSpace::BucketRootPath *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  if ( *(_DWORD *)this )
  {
    result = 0;
    v8 = (struct StateSpace::BucketRootPath *)(this + 15);
    if ( !this[15] )
    {
      result = StateSpace::GetStateRootPathInternal(this, 0, (struct StateSpace::BucketRootPath *)(this + 15));
      if ( result )
        return result;
    }
    v6 = v8;
  }
  else
  {
    result = StateSpace::GetStateRootPath((StateSpace *)this, &v9);
    v6 = v9;
  }
  if ( result )
    return result;
  v7 = *((_DWORD *)v6 + 2) + 1;
  if ( a2 && *a3 >= v7 )
  {
    result = CommonHelper::StringCchCopyW(a2, *a3, *(const unsigned __int16 **)v6);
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
