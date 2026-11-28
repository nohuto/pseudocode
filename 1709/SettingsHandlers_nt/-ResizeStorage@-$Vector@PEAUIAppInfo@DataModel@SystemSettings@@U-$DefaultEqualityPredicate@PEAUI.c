/*
 * XREFs of ?ResizeStorage@?$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x180223298
 * Callers:
 *     ?InsertAtInternal@?$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIAppInfo@DataModel@SystemSettings@@_N@Z @ 0x180222718 (-InsertAtInternal@-$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PE.c)
 *     ?RemoveAtInternal@?$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x180222FAC (-RemoveAtInternal@-$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IAppInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IAppInfo *>>::ResizeStorage(
        __int64 a1,
        unsigned int a2)
{
  void *v4; // rcx
  void *v5; // rax
  void *v6; // r8
  __int64 result; // rax

  v4 = *(void **)(a1 + 56);
  if ( v4 )
    v5 = realloc(v4, 8LL * a2);
  else
    v5 = malloc(8LL * a2);
  v6 = v5;
  result = v5 == 0LL ? 0x8007000E : 0;
  if ( v6 )
  {
    *(_QWORD *)(a1 + 56) = v6;
    *(_DWORD *)(a1 + 44) = a2;
  }
  return result;
}
