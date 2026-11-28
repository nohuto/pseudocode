/*
 * XREFs of ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z @ 0x1800106F0
 * Callers:
 *     GetSystemAppDataKey @ 0x18000FC60 (GetSystemAppDataKey.c)
 * Callees:
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x18000FCDC (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     ?StringCchCopyW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x180012274 (-StringCchCopyW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 */

__int64 __fastcall StateSpace::GetSystemAppDataKey(StateSpace *this, HKEY *a2, unsigned __int16 *a3, unsigned int *a4)
{
  unsigned int StructuredSystemAppDataPath; // ecx
  unsigned int v8; // ebx
  unsigned __int16 **v10; // [rsp+20h] [rbp-18h] BYREF
  HKEY v11; // [rsp+28h] [rbp-10h] BYREF

  v10 = 0LL;
  v11 = 0LL;
  StructuredSystemAppDataPath = StateSpace::GetStructuredSystemAppDataPath(this, &v11, &v10);
  if ( !StructuredSystemAppDataPath )
  {
    v8 = *((_DWORD *)v10 + 2) + 1;
    if ( a3 && *a4 >= v8 )
    {
      StructuredSystemAppDataPath = CommonHelper::StringCchCopyW(a3, *a4, *v10);
      if ( !StructuredSystemAppDataPath )
      {
        *a4 = v8;
        if ( a2 )
          *a2 = v11;
      }
    }
    else
    {
      *a4 = v8;
      return 122;
    }
  }
  return StructuredSystemAppDataPath;
}
