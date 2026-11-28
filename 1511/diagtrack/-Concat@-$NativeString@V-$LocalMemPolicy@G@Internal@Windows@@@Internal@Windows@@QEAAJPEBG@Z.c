/*
 * XREFs of ?Concat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18010163C
 * Callers:
 *     ?ToFlightIdsComponentStr@CFlightsInfo@@UEBAJPEAPEBGPEAK@Z @ 0x180086030 (-ToFlightIdsComponentStr@CFlightsInfo@@UEBAJPEAPEBGPEAK@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1801016D8 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1801017AC (-_EnsureCapacity@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801018B4 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::Concat(
        _QWORD *a1,
        const unsigned __int16 *a2)
{
  unsigned __int64 v4; // rbx
  int v5; // ebp
  __int64 v6; // rcx

  if ( a2 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a2[v4] );
  }
  else
  {
    v4 = 0LL;
  }
  v5 = 0;
  if ( a2 )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount();
    v5 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCapacity(
           v6,
           v4 + *(_QWORD *)(v6 + 8));
    if ( v5 >= 0 )
    {
      StringCchCopyNW((unsigned __int16 *)(*a1 + 2LL * a1[1]), v4 + 1, a2, v4);
      a1[1] += v4;
    }
  }
  return (unsigned int)v5;
}
