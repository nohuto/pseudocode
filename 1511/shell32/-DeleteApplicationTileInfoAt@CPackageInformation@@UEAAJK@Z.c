/*
 * XREFs of ?DeleteApplicationTileInfoAt@CPackageInformation@@UEAAJK@Z @ 0x1803FA140
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CPackageInformation::DeleteApplicationTileInfoAt(CPackageInformation *this, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v5; // r8

  v2 = a2;
  if ( (unsigned __int64)a2 >= *((_QWORD *)this + 4) )
    return 2147650721LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)(*((_QWORD *)this + 3) + 8LL * a2));
  v5 = *((_QWORD *)this + 4);
  if ( v2 != v5 - 1 )
    memmove(
      (void *)(*((_QWORD *)this + 3) + 8 * v2),
      (const void *)(*((_QWORD *)this + 3) + 8 * v2 + 8),
      8 * (v5 - v2) - 8);
  --*((_QWORD *)this + 4);
  return 0LL;
}
