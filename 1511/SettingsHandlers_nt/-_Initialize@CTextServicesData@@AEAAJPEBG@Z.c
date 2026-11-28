/*
 * XREFs of ?_Initialize@CTextServicesData@@AEAAJPEBG@Z @ 0x18012CD54
 * Callers:
 *     ?CreateInstance@CTextServicesData@@SAJPEBGPEAPEAV1@@Z @ 0x18012BB5C (-CreateInstance@CTextServicesData@@SAJPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002EF64 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_BuildSpellingOptions@CTextServicesData@@AEAAJXZ @ 0x18012C108 (-_BuildSpellingOptions@CTextServicesData@@AEAAJXZ.c)
 *     ?_CreateFactory@CTextServicesData@@AEAAJXZ @ 0x18012C4EC (-_CreateFactory@CTextServicesData@@AEAAJXZ.c)
 *     ?_CreateSpellCheckerLocalizedName@CTextServicesData@@AEAAJXZ @ 0x18012C570 (-_CreateSpellCheckerLocalizedName@CTextServicesData@@AEAAJXZ.c)
 *     ?_EnumerateSpellCheckerIds@CTextServicesData@@AEAAJXZ @ 0x18012C9D8 (-_EnumerateSpellCheckerIds@CTextServicesData@@AEAAJXZ.c)
 */

__int64 __fastcall CTextServicesData::_Initialize(CTextServicesData *this, size_t *a2)
{
  __int64 result; // rax

  result = CTextServicesData::_CreateFactory(this);
  if ( (int)result >= 0 )
  {
    result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)this,
               a2,
               0xFFFFFFFFFFFFFFFFuLL);
    if ( (int)result >= 0 )
    {
      result = CTextServicesData::_EnumerateSpellCheckerIds(this);
      if ( (int)result >= 0 )
      {
        if ( *((_QWORD *)this + 5) )
        {
          result = CTextServicesData::_CreateSpellCheckerLocalizedName(this);
          if ( (int)result >= 0 )
            return CTextServicesData::_BuildSpellingOptions(this);
        }
      }
    }
  }
  return result;
}
