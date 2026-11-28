/*
 * XREFs of _lambda_f595a282c13757badb82d8e576aa8168_::_lambda_f595a282c13757badb82d8e576aa8168_ @ 0x1802088E0
 * Callers:
 *     ?LogPerfResponseParsed@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x18020FC60 (-LogPerfResponseParsed@CConnectedSearchShellService@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCTileCache@@U?$InterfaceList@U?$ChainInterfaces@UITileCacheLogo@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UITileCacheAccessor@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020DA30 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCTileCache@@U-$InterfaceList@U-$ChainInterfaces.c)
 */

__int64 __fastcall lambda_f595a282c13757badb82d8e576aa8168_::_lambda_f595a282c13757badb82d8e576aa8168_(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 v4; // r10
  __int64 v6; // rcx
  __int64 *v7; // r11
  __int64 v8; // rax
  __int64 v9; // rax

  v4 = a1;
  v6 = *a2;
  v7 = a3;
  *(_QWORD *)v4 = *a2;
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CTileCache,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITileCacheLogo,ITileCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ITileCacheAccessor,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef();
  *(_QWORD *)(v4 + 16) = v7[1];
  *(_QWORD *)(v4 + 24) = v7[2];
  v8 = *v7;
  *v7 = 0LL;
  v7[2] = 0LL;
  v7[1] = 0LL;
  *(_QWORD *)(v4 + 8) = v8;
  v9 = *a4;
  *(_BYTE *)(v4 + 32) = 0;
  *((_BYTE *)v7 + 24) = 1;
  *(_QWORD *)(v4 + 40) = v9;
  return v4;
}
