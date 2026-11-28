/*
 * XREFs of ?_EnsureCapacity@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x180237014
 * Callers:
 *     Windows::Internal::NativeString_Windows::Internal::LocalMemPolicy_unsigned_short___::_InitializeHelper__lambda_ad5658365b7ffb5cf2e9507293f328a3___ @ 0x180233C44 (Windows--Internal--NativeString_Windows--Internal--LocalMemPolicy_unsigned_short___--_Initialize.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180237144 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     Windows::Internal::NativeString_Windows::Internal::LocalMemPolicy_unsigned_short___::_InitializeHelper__lambda_3e4472143ffabe02b6f29126f94a4c44___ @ 0x1804B3C44 (Windows--Internal--NativeString_Windows--Internal--LocalMemPolicy_unsigned_short____ea_1804B3C44.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180191250 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCapacity(
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *this,
        unsigned __int64 cchDesired)
{
  __int64 v2; // r10
  unsigned __int64 v3; // rsi
  unsigned int v4; // r9d
  unsigned int v6; // ebx
  unsigned __int64 v7; // rax
  unsigned __int64 cchStringDataCapacity; // rcx
  wchar_t *v9; // rax
  __int64 v10; // r8
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // rax
  wchar_t *pszStringData; // rcx
  SIZE_T v14; // rdx
  wchar_t *v15; // rax

  v2 = -1LL;
  v3 = -1LL;
  v4 = -2147024362;
  if ( cchDesired + 1 >= cchDesired )
    v3 = cchDesired + 1;
  v6 = cchDesired + 1 < cchDesired ? 0x80070216 : 0;
  if ( cchDesired + 1 >= cchDesired )
  {
    if ( this->_cchStringDataCapacity == -1LL )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(this);
      if ( this->_pszStringData )
        v7 = this->_cchStringData + 1;
      else
        v7 = 0LL;
      this->_cchStringDataCapacity = v7;
    }
    cchStringDataCapacity = this->_cchStringDataCapacity;
    if ( !cchStringDataCapacity )
    {
      if ( !is_mul_ok(v3, 2uLL) )
        return v4;
      v6 = 0;
      v9 = (wchar_t *)LocalAlloc(0, 2 * v3);
      if ( v9 )
      {
        this->_cchStringDataCapacity = v3;
        this->_pszStringData = v9;
        *v9 = 0;
        return v6;
      }
      return (unsigned int)-2147024882;
    }
    if ( v3 > cchStringDataCapacity )
    {
      v10 = 2 * cchStringDataCapacity;
      if ( is_mul_ok(cchStringDataCapacity, 2uLL) )
      {
        v6 = 0;
      }
      else
      {
        v10 = v2;
        v6 = v4;
      }
      if ( (v6 & 0x80000000) == 0 )
      {
        v11 = cchStringDataCapacity + 2048;
        v12 = v10 - cchStringDataCapacity;
        pszStringData = this->_pszStringData;
        if ( v12 <= 0x800 )
          v11 = v10;
        if ( v3 > v11 )
          v11 = v3;
        v14 = 2 * v11;
        if ( pszStringData )
          v15 = (wchar_t *)LocalReAlloc(pszStringData, v14, 2u);
        else
          v15 = (wchar_t *)LocalAlloc(0, v14);
        if ( v15 )
        {
          this->_cchStringDataCapacity = v11;
          this->_pszStringData = v15;
          return v6;
        }
        return (unsigned int)-2147024882;
      }
    }
  }
  return v6;
}
