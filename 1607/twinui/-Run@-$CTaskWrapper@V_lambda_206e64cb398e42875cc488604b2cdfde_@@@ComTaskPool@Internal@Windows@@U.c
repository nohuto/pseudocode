/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_206e64cb398e42875cc488604b2cdfde_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18041D5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800C0424 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_206e64cb398e42875cc488604b2cdfde_>::Run(
        __int64 a1)
{
  void *v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v3);
  if ( (int)CMarshaledInterface::_Unmarshal(
              (SizeConversionViewInfo **)(a1 + 16),
              &GUID_b2d4644a_a026_4dde_81be_fb471fc419e8,
              &v3,
              0) >= 0 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 24LL))(v3);
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v3);
}
