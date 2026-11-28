/*
 * XREFs of ?RuntimeClassInitialize@CDelayedTileActivation@@QEAAJPEAUIImmersiveApplication@@K@Z @ 0x1802BB3A4
 * Callers:
 *     ??$MakeAndInitialize@VCDelayedTileActivation@@V1@AEAPEAUIImmersiveApplication@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCDelayedTileActivation@@AEAPEAUIImmersiveApplication@@AEAK@Z @ 0x1802BB000 (--$MakeAndInitialize@VCDelayedTileActivation@@V1@AEAPEAUIImmersiveApplication@@AEAK@Details@WRL@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RuntimeClassInitialize@CDelayedTileActivation@@QEAAJPEBG00K@Z @ 0x18015037C (-RuntimeClassInitialize@CDelayedTileActivation@@QEAAJPEBG00K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDelayedTileActivation::RuntimeClassInitialize(
        CDelayedTileActivation *this,
        struct IImmersiveApplication *a2,
        unsigned int a3)
{
  int v6; // edi
  __int64 v7; // rax
  unsigned __int16 *v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h]
  __int64 v11; // [rsp+40h] [rbp-10h]
  int v12; // [rsp+78h] [rbp+28h] BYREF

  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  v10 = -1LL;
  v11 = -1LL;
  v6 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, unsigned __int16 **))(*(_QWORD *)a2 + 32LL))(a2, &v9);
  if ( v6 >= 0 )
  {
    v7 = *(_QWORD *)a2;
    v12 = 0;
    (*(void (__fastcall **)(struct IImmersiveApplication *, const WCHAR *, int *))(v7 + 88))(
      a2,
      L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
      &v12);
    if ( v12 )
      a3 |= 0x20000u;
    v6 = CDelayedTileActivation::RuntimeClassInitialize(this, v9, 0LL, v9, a3);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  return (unsigned int)v6;
}
