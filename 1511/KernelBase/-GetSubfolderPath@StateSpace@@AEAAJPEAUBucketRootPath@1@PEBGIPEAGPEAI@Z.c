/*
 * XREFs of ?GetSubfolderPath@StateSpace@@AEAAJPEAUBucketRootPath@1@PEBGIPEAGPEAI@Z @ 0x18002E4BC
 * Callers:
 *     ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x18002E45C (-GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 * Callees:
 *     ?StringCchCatW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x18002EB04 (-StringCchCatW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 *     ?StringCchCopyW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x18002FC18 (-StringCchCopyW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 */

int __fastcall StateSpace::GetSubfolderPath(
        StateSpace *this,
        struct StateSpace::BucketRootPath *a2,
        const unsigned __int16 *a3,
        int a4,
        unsigned __int16 *a5,
        unsigned int *a6)
{
  unsigned int v6; // ebx
  int result; // eax

  v6 = *((_DWORD *)a2 + 2) + a4 + 1;
  if ( *a6 < v6 )
  {
    result = 122;
LABEL_3:
    *a6 = v6;
    return result;
  }
  *a6 = 0;
  result = CommonHelper::StringCchCopyW(a5, v6, *(const unsigned __int16 **)a2);
  if ( !result )
  {
    result = CommonHelper::StringCchCatW(a5, v6, a3);
    if ( !result )
      goto LABEL_3;
  }
  return result;
}
