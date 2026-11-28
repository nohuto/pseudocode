/*
 * XREFs of ?GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x1800105B8
 * Callers:
 *     GetStateFolder @ 0x18000F5D0 (GetStateFolder.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x1800B743C (-ResetState@StateSpace@@QEAAJXZ.c)
 * Callees:
 *     ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18000FFD4 (-GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?StringCchCatW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x1800107C0 (-StringCchCatW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 *     ?StringCchCopyW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x180012274 (-StringCchCopyW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 */

int __fastcall StateSpace::GetStateFolder(StateSpace *a1, int a2, unsigned __int16 *a3, unsigned int *a4)
{
  int result; // eax
  char *v8; // rsi
  const unsigned __int16 **v9; // r8
  unsigned int v10; // ebx
  const unsigned __int16 **v11; // [rsp+20h] [rbp-18h] BYREF

  v11 = 0LL;
  result = StateSpace::GetStateRootPath(a1, (struct StateSpace::BucketRootPath **)&v11);
  if ( !result )
  {
    if ( (unsigned int)(a2 - 1) <= 3
      && (v8 = (char *)&StateSpace::StateBucketNamespaces + 40 * (unsigned int)(a2 - 1), *(_DWORD *)v8 == a2)
      && v8 )
    {
      v9 = v11;
      v10 = *((_DWORD *)v8 + 4) + *((_DWORD *)v11 + 2) + 1;
      if ( *a4 < v10 )
      {
        *a4 = v10;
        return 122;
      }
      else
      {
        *a4 = 0;
        result = CommonHelper::StringCchCopyW(a3, v10, *v9);
        if ( !result )
        {
          result = CommonHelper::StringCchCatW(a3, v10, *((const unsigned __int16 **)v8 + 1));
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
