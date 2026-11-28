/*
 * XREFs of ?RuntimeClassInitialize@CDelayedTileActivation@@QEAAJPEBG00K@Z @ 0x18015037C
 * Callers:
 *     ??$MakeAndInitialize@VCDelayedTileActivation@@V1@AEAPEBGAEAPEBGAEAPEBGAEAK@Details@WRL@Microsoft@@YAJPEAPEAVCDelayedTileActivation@@AEAPEBG11AEAK@Z @ 0x18014FE9C (--$MakeAndInitialize@VCDelayedTileActivation@@V1@AEAPEBGAEAPEBGAEAPEBGAEAK@Details@WRL@Microsoft.c)
 *     ?RuntimeClassInitialize@CDelayedTileActivation@@QEAAJPEAUIImmersiveApplication@@K@Z @ 0x1802BB3A4 (-RuntimeClassInitialize@CDelayedTileActivation@@QEAAJPEAUIImmersiveApplication@@K@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall CDelayedTileActivation::RuntimeClassInitialize(
        CDelayedTileActivation *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5)
{
  __int64 result; // rax
  __int64 v9; // r9
  __int64 v10; // r9

  *((_DWORD *)this + 10) = a5;
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)this + 64,
             (__int64)a2,
             0xFFFFFFFFFFFFFFFFuLL,
             (__int64)a4);
  if ( (int)result >= 0 )
  {
    result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)this + 112,
               (__int64)a4,
               0xFFFFFFFFFFFFFFFFuLL,
               v9);
    if ( (int)result >= 0 )
    {
      if ( a3 )
        return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)this + 88,
                 (__int64)a3,
                 0xFFFFFFFFFFFFFFFFuLL,
                 v10);
    }
  }
  return result;
}
