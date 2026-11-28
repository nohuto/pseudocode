/*
 * XREFs of ?Release@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UEAAKXZ @ 0x1800A6F60
 * Callers:
 *     ?AddAppLaunch@ActivityTracker@@UEAAJPEBG@Z @ 0x1800A36D0 (-AddAppLaunch@ActivityTracker@@UEAAJPEBG@Z.c)
 *     ?UpdateJumpListForApp@ActivityTracker@@UEAAJPEBG@Z @ 0x1800A37F0 (-UpdateJumpListForApp@ActivityTracker@@UEAAJPEBG@Z.c)
 *     _lambda_eb2a12295e864ed1145c800c2c4416cb_::__lambda_eb2a12295e864ed1145c800c2c4416cb_ @ 0x1800A4584 (_lambda_eb2a12295e864ed1145c800c2c4416cb_--__lambda_eb2a12295e864ed1145c800c2c4416cb_.c)
 *     _lambda_d152124dac106211dc9ff3d7543c117b_::__lambda_d152124dac106211dc9ff3d7543c117b_ @ 0x18049BE80 (_lambda_d152124dac106211dc9ff3d7543c117b_--__lambda_d152124dac106211dc9ff3d7543c117b_.c)
 *     ExecuteItemCommandAsync @ 0x18049EDCC (ExecuteItemCommandAsync.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(
        volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 8);
  if ( !v2 && lpMem )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(lpMem + 2);
    CZeroInitNew::operator delete((void *)lpMem);
  }
  return v2;
}
