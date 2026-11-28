/*
 * XREFs of ?IsRootValidToWalk@DirectoryTreeWalker@Common@@CAJPEBGPEA_KPEA_N22@Z @ 0x18055DA38
 * Callers:
 *     ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x18055D910 (-InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18055D448 (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::IsRootValidToWalk(
        const unsigned __int16 *a1,
        unsigned __int64 *a2,
        bool *a3,
        bool *a4,
        bool *a5)
{
  _WORD *v8; // r11
  unsigned __int64 v9; // r10
  bool v10; // cl
  unsigned int v11; // eax
  bool v12; // dl
  bool v13; // al
  unsigned __int64 v15[3]; // [rsp+20h] [rbp-18h] BYREF

  RtlStringCchLengthW(a1, (__int64)a2, v15);
  v9 = v15[0];
  v10 = 0;
  v11 = 4;
  if ( v15[0] >= 4 && *v8 == 92 && v8[1] == 92 && v8[2] == 63 && v8[3] == 92 )
  {
    v12 = 1;
  }
  else
  {
    v12 = 0;
    v11 = 0;
  }
  if ( v15[0] < (unsigned __int64)v11 + 1 || v8[v11 + 1] != 58 )
  {
    v13 = 0;
    if ( v12 )
    {
      if ( v15[0] < 8 || v8[4] != 85 || v8[5] != 78 || v8[6] != 67 || v8[7] != 92 )
        return 87LL;
    }
    else if ( v15[0] < 2 || *v8 != 92 || v8[1] != 92 )
    {
      return 87LL;
    }
    v10 = 1;
    goto LABEL_22;
  }
  v13 = 1;
LABEL_22:
  *a4 = v13;
  *a2 = v9;
  *a3 = v12;
  *a5 = v10;
  return 0LL;
}
