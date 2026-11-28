/*
 * XREFs of ??_GCFlightsInfo@@MEAAPEAXI@Z @ 0x180006110
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180087768 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

CFlightsInfo *__fastcall CFlightsInfo::`scalar deleting destructor'(CFlightsInfo *this, char a2)
{
  void *v4; // rcx

  *(_QWORD *)this = &CFlightsInfo::`vftable';
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((char *)this + 32);
  v4 = (void *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  operator delete(v4);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
