/*
 * XREFs of _lambda_d152124dac106211dc9ff3d7543c117b_::__lambda_d152124dac106211dc9ff3d7543c117b_ @ 0x18049BE80
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_d152124dac106211dc9ff3d7543c117b_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18049C240 (--_G-$CTaskWrapper@V_lambda_d152124dac106211dc9ff3d7543c117b_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ExecuteItemCommandAsync @ 0x18049EDCC (ExecuteItemCommandAsync.c)
 * Callees:
 *     ?Release@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UEAAKXZ @ 0x1800A6F60 (-Release@-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18011D084 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_d152124dac106211dc9ff3d7543c117b_::__lambda_d152124dac106211dc9ff3d7543c117b_(__int64 *a1)
{
  volatile signed __int32 *v2; // rcx
  void (*v3)(void); // rax
  volatile signed __int32 *v4; // rcx
  void (*v5)(void); // rax

  v2 = (volatile signed __int32 *)a1[4];
  if ( v2 )
  {
    a1[4] = 0LL;
    v3 = *(void (**)(void))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v3 == (char *)CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
      CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v2);
    else
      v3();
  }
  v4 = (volatile signed __int32 *)a1[3];
  if ( v4 )
  {
    a1[3] = 0LL;
    v5 = *(void (**)(void))(*(_QWORD *)v4 + 16LL);
    if ( (char *)v5 == (char *)CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
      CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v4);
    else
      v5();
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(a1);
}
