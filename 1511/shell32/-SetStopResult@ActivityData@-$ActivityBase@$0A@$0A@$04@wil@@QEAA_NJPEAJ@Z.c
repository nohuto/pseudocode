/*
 * XREFs of ?SetStopResult@ActivityData@?$ActivityBase@$0A@$0A@$04@wil@@QEAA_NJPEAJ@Z @ 0x1800031E0
 * Callers:
 *     ?OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z @ 0x180002910 (-OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z.c)
 *     ?Destroy@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x1800AA678 (-Destroy@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z @ 0x1800AA6E0 (-Stop@-$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AC034 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall wil::ActivityBase<0,0,5>::ActivityData::SetStopResult(__int64 a1, int a2, _DWORD *a3)
{
  int v3; // r10d

  v3 = *(_DWORD *)(a1 + 80);
  if ( v3 < 1 )
    __fastfail(7u);
  if ( *(int *)(a1 + 84) >= 0 )
    *(_DWORD *)(a1 + 84) = a2;
  if ( a3 )
    *a3 = *(_DWORD *)(a1 + 84);
  *(_DWORD *)(a1 + 80) = v3 - 1;
  return v3 == 1;
}
