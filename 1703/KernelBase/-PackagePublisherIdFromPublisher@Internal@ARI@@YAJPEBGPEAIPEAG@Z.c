/*
 * XREFs of ?PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18006E170
 * Callers:
 *     ?FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z @ 0x18006DF90 (-FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z.c)
 * Callees:
 *     ?HashThePublisher@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x18006E200 (-HashThePublisher@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     ?IsPublisherValid@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x18006E4B0 (-IsPublisherValid@ReservedForLocalUse@@YA_NPEBGAEAI@Z.c)
 */

__int64 __fastcall ARI::Internal::PackagePublisherIdFromPublisher(
        ARI::Internal *this,
        unsigned __int16 *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  unsigned int v6; // r10d
  const unsigned __int16 *v7; // r8
  int v8; // eax
  unsigned int v9; // ecx
  unsigned int v10; // eax
  unsigned __int16 *v12; // [rsp+28h] [rbp-20h]
  ReservedForLocalUse *v13; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v14; // [rsp+68h] [rbp+20h] BYREF

  if ( !ReservedForLocalUse::IsPublisherValid(this, (const unsigned __int16 *)&v13, a3) )
    return 87LL;
  if ( !a2 )
    return 87LL;
  v7 = (const unsigned __int16 *)*(unsigned int *)a2;
  if ( (_DWORD)v7 )
  {
    if ( !a3 )
      return 87LL;
  }
  if ( (unsigned int)v7 < 0xE )
  {
    *(_DWORD *)a2 = 14;
    return 122LL;
  }
  else
  {
    v14 = 0;
    v8 = ReservedForLocalUse::HashThePublisher(
           (ReservedForLocalUse *)(unsigned int)v13,
           v6,
           v7,
           (unsigned int)&v14,
           a3,
           v12);
    v9 = v8;
    if ( v8 < 0 )
    {
      if ( (v8 & 0x1FFF0000) == 0x70000 )
        return (unsigned __int16)v8;
      return v9;
    }
    else
    {
      v10 = v14 + 1;
      *((_WORD *)a3 + v14) = 0;
      *(_DWORD *)a2 = v10;
      return 0LL;
    }
  }
}
