/*
 * XREFs of ??$for_each@PEBHV_lambda_450c0f5d2a48b128a8362226d88fdf4c_@@@std@@YA?AV_lambda_450c0f5d2a48b128a8362226d88fdf4c_@@PEBH0V1@@Z @ 0x180240700
 * Callers:
 *     ?SetCustomActionVector@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJUCustomAction_BaseKeyType@23@UCustomAction_ModifierKeyType@23@AEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180243C28 (-SetCustomActionVector@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@System.c)
 * Callees:
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAXAEBH@Z @ 0x180244900 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAXAEBH@Z.c)
 */

_QWORD *__fastcall std::for_each<int const *,_lambda_450c0f5d2a48b128a8362226d88fdf4c_>(
        _QWORD *a1,
        int *a2,
        unsigned __int64 a3,
        __int64 a4)
{
  __int64 v4; // rdi
  int *v5; // rbx
  unsigned __int64 v7; // rsi
  _QWORD *result; // rax
  int v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+58h] [rbp+20h]

  v10 = a4;
  v4 = 0LL;
  v5 = a2;
  v7 = (a3 - (unsigned __int64)a2 + 3) >> 2;
  if ( (unsigned __int64)a2 > a3 )
    v7 = 0LL;
  if ( v7 )
  {
    do
    {
      v9 = *v5;
      std::vector<int>::push_back(a4, &v9);
      a4 = v10;
      ++v5;
      ++v4;
    }
    while ( v4 != v7 );
  }
  result = a1;
  *a1 = a4;
  return result;
}
