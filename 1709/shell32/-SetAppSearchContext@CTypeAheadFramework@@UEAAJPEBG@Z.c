/*
 * XREFs of ?SetAppSearchContext@CTypeAheadFramework@@UEAAJPEBG@Z @ 0x18046AB40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009D87C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_InstantiateProviders@CTypeAheadFramework@@AEAAJXZ @ 0x18046AFE8 (-_InstantiateProviders@CTypeAheadFramework@@AEAAJXZ.c)
 */

__int64 __fastcall CTypeAheadFramework::SetAppSearchContext(CTypeAheadFramework *this, const unsigned __int16 *a2)
{
  signed int v4; // ebx
  char *v5; // rsi
  __int64 v6; // rdx
  const unsigned __int16 *v7; // rax
  __int64 v8; // rdx
  int v9; // r9d
  int v10; // r8d

  v4 = *((_BYTE *)this + 44) == 0 ? 0x80004005 : 0;
  if ( *((_BYTE *)this + 44) )
  {
    if ( a2 )
    {
      v5 = (char *)this + 168;
      v6 = *((_QWORD *)this + 21);
      if ( !v6 )
        goto LABEL_8;
      v7 = a2;
      v8 = v6 - (_QWORD)a2;
      do
      {
        v9 = *(const unsigned __int16 *)((char *)v7 + v8);
        v10 = *v7 - v9;
        if ( v10 )
          break;
        ++v7;
      }
      while ( v9 );
      if ( v10 )
      {
LABEL_8:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 168);
        v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)v5,
               (__int64)a2,
               0xFFFFFFFFFFFFFFFFuLL);
        if ( v4 >= 0 && *((_QWORD *)this + 13) )
          return (unsigned int)CTypeAheadFramework::_InstantiateProviders(this);
      }
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 168);
    }
  }
  return (unsigned int)v4;
}
