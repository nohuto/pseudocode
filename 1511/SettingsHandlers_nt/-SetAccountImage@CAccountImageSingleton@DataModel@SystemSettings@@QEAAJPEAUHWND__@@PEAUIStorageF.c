/*
 * XREFs of ?SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801CB458
 * Callers:
 *     _lambda_331fd30030b0513a3496555000a47564_::operator() @ 0x1801C875C (_lambda_331fd30030b0513a3496555000a47564_--operator().c)
 *     ?_SetImage@CAccountPicturePicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801CC8F0 (-_SetImage@CAccountPicturePicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Sto.c)
 * Callees:
 *     ??$_Notify@V_lambda_48b0741c175a8489380eaa400cc485c0_@@@?$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_48b0741c175a8489380eaa400cc485c0_@@@Z @ 0x1801C7674 (--$_Notify@V_lambda_48b0741c175a8489380eaa400cc485c0_@@@-$CSingletonHelper@W4AccountImageEvent@D.c)
 *     ?_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1801CC400 (-_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage.c)
 *     ?_ShowError@CAccountImageSingleton@DataModel@SystemSettings@@AEAAXPEAUHWND__@@J@Z @ 0x1801CD660 (-_ShowError@CAccountImageSingleton@DataModel@SystemSettings@@AEAAXPEAUHWND__@@J@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccountImageSingleton::SetAccountImage(
        RTL_SRWLOCK *this,
        HWND a2,
        struct Windows::Storage::IStorageFile *a3)
{
  SystemSettings::DataModel::CAccountImageSingleton *v5; // rcx
  RTL_SRWLOCK *v6; // rcx
  int v7; // ebx
  SystemSettings::DataModel::CAccountImageSingleton *v8; // rcx
  int v10; // [rsp+30h] [rbp+10h] BYREF
  int v11; // [rsp+34h] [rbp+14h]
  unsigned int *v12; // [rsp+48h] [rbp+28h] BYREF

  v11 = HIDWORD(this);
  v10 = 0;
  v12 = (unsigned int *)&v10;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::_Notify<_lambda_48b0741c175a8489380eaa400cc485c0_>(
    this,
    &v12);
  v7 = SystemSettings::DataModel::CAccountImageSingleton::_SetAccountImage(v5, a3);
  v12 = (unsigned int *)&v10;
  if ( v7 < 0 )
  {
    v10 = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::_Notify<_lambda_48b0741c175a8489380eaa400cc485c0_>(
      v6,
      &v12);
    SystemSettings::DataModel::CAccountImageSingleton::_ShowError(v8, a2, v7);
  }
  else
  {
    v10 = 2;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::_Notify<_lambda_48b0741c175a8489380eaa400cc485c0_>(
      v6,
      &v12);
  }
  return (unsigned int)v7;
}
