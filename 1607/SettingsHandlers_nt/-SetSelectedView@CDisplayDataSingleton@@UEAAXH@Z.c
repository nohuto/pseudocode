/*
 * XREFs of ?SetSelectedView@CDisplayDataSingleton@@UEAAXH@Z @ 0x1800C2EE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@?$CSingletonHelper@I@DataModel@SystemSettings@@AEAAXAEBV_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@Z @ 0x18006E7E4 (--$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@-$CSingletonHelper@I@DataModel@SystemSet.c)
 *     ?_SetSelectedViewNoNotify@CDisplayDataSingleton@@AEAAXH@Z @ 0x1800C62A8 (-_SetSelectedViewNoNotify@CDisplayDataSingleton@@AEAAXH@Z.c)
 */

void __fastcall CDisplayDataSingleton::SetSelectedView(CDisplayDataSingleton *this, int a2)
{
  int v3; // ebx
  int v4; // [rsp+40h] [rbp+18h] BYREF
  unsigned int *v5; // [rsp+48h] [rbp+20h] BYREF

  if ( byte_18044DA28 )
  {
    v3 = *((_DWORD *)this + 65);
    CDisplayDataSingleton::_SetSelectedViewNoNotify(this, a2);
    if ( *((_DWORD *)this + 65) != v3 )
    {
      v4 = 2;
      v5 = (unsigned int *)&v4;
      SystemSettings::DataModel::CSingletonHelper<unsigned int>::_Notify<_lambda_de0e273a74f98b7aa6c91175eefcdf0c_>(
        (__int64)this,
        &v5);
    }
  }
}
