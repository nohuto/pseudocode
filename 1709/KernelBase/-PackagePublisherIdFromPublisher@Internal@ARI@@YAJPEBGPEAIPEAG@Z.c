/*
 * XREFs of ?PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800D28B8
 * Callers:
 *     ?FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z @ 0x1800CEA80 (-FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z.c)
 * Callees:
 *     ?HashThePublisher@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x1800D2768 (-HashThePublisher@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     ?IsPublisherValid@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x1800D2888 (-IsPublisherValid@ReservedForLocalUse@@YA_NPEBGAEAI@Z.c)
 */

__int64 __fastcall ARI::Internal::PackagePublisherIdFromPublisher(
        ARI::Internal *this,
        unsigned __int16 *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  unsigned __int8 *v6; // r10
  const unsigned __int16 *v7; // r8
  int v9; // eax
  unsigned int v10; // ecx
  unsigned int v11; // eax
  ReservedForLocalUse *v12; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+68h] [rbp+20h] BYREF

  if ( !ReservedForLocalUse::IsPublisherValid(this, (const unsigned __int16 *)&v12, a3) )
    return 87LL;
  if ( !a2 )
    return 87LL;
  v7 = (const unsigned __int16 *)*(unsigned int *)a2;
  if ( (_DWORD)v7 )
  {
    if ( !a3 )
      return 87LL;
  }
  if ( (unsigned int)v7 >= 0xE )
  {
    v13 = 0;
    v9 = ReservedForLocalUse::HashThePublisher(
           (ReservedForLocalUse *)(unsigned int)v12,
           v6,
           v7,
           &v13,
           (unsigned __int16 *)a3);
    v10 = v9;
    if ( v9 >= 0 )
    {
      v11 = v13 + 1;
      *((_WORD *)a3 + v13) = 0;
      *(_DWORD *)a2 = v11;
      return 0LL;
    }
    else
    {
      if ( (v9 & 0x1FFF0000) == 0x70000 )
        return (unsigned __int16)v9;
      return v10;
    }
  }
  else
  {
    *(_DWORD *)a2 = 14;
    return 122LL;
  }
}
