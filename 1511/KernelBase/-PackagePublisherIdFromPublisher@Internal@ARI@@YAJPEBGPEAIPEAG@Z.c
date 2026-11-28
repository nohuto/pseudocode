/*
 * XREFs of ?PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800BA970
 * Callers:
 *     ?FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z @ 0x1800B8718 (-FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z.c)
 * Callees:
 *     ?Win32FromResult@@YAKJ@Z @ 0x180035810 (-Win32FromResult@@YAKJ@Z.c)
 *     ?HashThePublisher@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x1800BA654 (-HashThePublisher@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     ?IsPublisherValid@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x1800BA730 (-IsPublisherValid@ReservedForLocalUse@@YA_NPEBGAEAI@Z.c)
 */

__int64 __fastcall ARI::Internal::PackagePublisherIdFromPublisher(
        ARI::Internal *this,
        unsigned __int16 *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  unsigned __int8 *v6; // r10
  const unsigned __int16 *v7; // r8
  signed int v9; // eax
  unsigned int v10; // eax
  ReservedForLocalUse *v11; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+68h] [rbp+20h] BYREF

  if ( !(unsigned __int8)ReservedForLocalUse::IsPublisherValid(this, (unsigned __int16 *)&v11, a3) )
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
    v12 = 0;
    v9 = ReservedForLocalUse::HashThePublisher(
           (ReservedForLocalUse *)(unsigned int)v11,
           v6,
           v7,
           &v12,
           (unsigned __int16 *)a3);
    if ( v9 >= 0 )
    {
      v10 = v12 + 1;
      *((_WORD *)a3 + v12) = 0;
      *(_DWORD *)a2 = v10;
      return 0LL;
    }
    else
    {
      return Win32FromResult(v9);
    }
  }
  else
  {
    *(_DWORD *)a2 = 14;
    return 122LL;
  }
}
