/*
 * XREFs of std::for_each_int_const_____ptr64__lambda_88b0b1932d8b6c6359d273f1e28a34e7___ @ 0x18021F1B0
 * Callers:
 *     ?SetCustomActionVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJUCustomAction_BaseKeyType@23@UCustomAction_ModifierKeyType@23@AEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18021FE10 (-SetCustomActionVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJUCustom.c)
 * Callees:
 *     ?push_back@?$vector@W4AppType@DataModel@SystemSettings@@V?$allocator@W4AppType@DataModel@SystemSettings@@@std@@@std@@QEAAX$$QEAW4AppType@DataModel@SystemSettings@@@Z @ 0x1800A2E90 (-push_back@-$vector@W4AppType@DataModel@SystemSettings@@V-$allocator@W4AppType@DataModel@SystemS.c)
 */

unsigned __int64 **__fastcall std::for_each_int_const_____ptr64__lambda_88b0b1932d8b6c6359d273f1e28a34e7___(
        unsigned __int64 **a1,
        unsigned int *a2,
        unsigned __int64 a3,
        unsigned __int64 *a4)
{
  __int64 v4; // rsi
  unsigned int *v6; // rdi
  unsigned __int64 v7; // rbp
  unsigned __int64 **result; // rax
  unsigned int v10; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0LL;
  v6 = a2;
  v7 = (a3 - (unsigned __int64)a2 + 3) >> 2;
  if ( (unsigned __int64)a2 > a3 )
    v7 = 0LL;
  if ( v7 )
  {
    do
    {
      v10 = *v6;
      std::vector<enum SystemSettings::DataModel::AppType>::push_back(a4, &v10);
      ++v4;
      ++v6;
    }
    while ( v4 != v7 );
  }
  result = a1;
  *a1 = a4;
  return result;
}
