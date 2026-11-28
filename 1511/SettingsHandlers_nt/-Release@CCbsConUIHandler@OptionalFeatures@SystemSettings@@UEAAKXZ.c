/*
 * XREFs of ?Release@CCbsConUIHandler@OptionalFeatures@SystemSettings@@UEAAKXZ @ 0x1801C5D60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::OptionalFeatures::CCbsConUIHandler::Release(
        SystemSettings::OptionalFeatures::CCbsConUIHandler *this)
{
  signed __int32 v2; // eax
  bool v3; // zf
  bool v4; // sf
  bool v5; // of
  __int64 result; // rax

  v2 = _InterlockedExchangeAdd((volatile signed __int32 *)this + 2, 0xFFFFFFFF);
  v5 = __OFSUB__(v2, 1);
  v3 = v2 == 1;
  v4 = v2 - 1 < 0;
  result = (unsigned int)(v2 - 1);
  if ( v4 ^ v5 | v3 )
  {
    if ( this )
    {
      *(_QWORD *)this = &SystemSettings::OptionalFeatures::CCbsConUIHandler::`vftable';
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 16);
      operator delete(this);
    }
    return 0LL;
  }
  return result;
}
