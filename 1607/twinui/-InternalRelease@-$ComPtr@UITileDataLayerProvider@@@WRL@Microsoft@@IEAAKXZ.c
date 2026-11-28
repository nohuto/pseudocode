/*
 * XREFs of ?InternalRelease@?$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x18019E948
 * Callers:
 *     ?EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z @ 0x18017884C (-EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z.c)
 *     ??1?$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x180275FDC (--1-$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _lambda_bf9482539ed8fc3cc4915d292cc6b844_::operator() @ 0x18037B0F8 (_lambda_bf9482539ed8fc3cc4915d292cc6b844_--operator().c)
 *     _lambda_99cf42b301cff40937a038d3e22f658a_::operator() @ 0x1803EC228 (_lambda_99cf42b301cff40937a038d3e22f658a_--operator().c)
 *     ?GetAumid@PenWorkspaceDiscoverBroker@@UEAAJPEBGPEAPEAGPEAU_FILETIME@@@Z @ 0x180453C30 (-GetAumid@PenWorkspaceDiscoverBroker@@UEAAJPEBGPEAPEAGPEAU_FILETIME@@@Z.c)
 *     ?CreateAppResolvers@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAPEAUIVisualElementEnumerator@@PEAPEAUIApplicationResolver@@@Z @ 0x180456060 (-CreateAppResolvers@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAPEAUIVisualElementEnumerator@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileDataLayerProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileDataLayerProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v3,
               (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileDataLayerProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    else
      return v4();
  }
  return result;
}
