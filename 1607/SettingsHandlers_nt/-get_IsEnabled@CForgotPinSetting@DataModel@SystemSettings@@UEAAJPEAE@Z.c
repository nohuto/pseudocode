/*
 * XREFs of ?get_IsEnabled@CForgotPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18021CB20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsInternetConnected@DataModel@SystemSettings@@YAJPEA_N@Z @ 0x18020C2FC (-IsInternetConnected@DataModel@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsInternetRequiredForNgc@DataModel@SystemSettings@@YAJ_NPEA_N@Z @ 0x18020C328 (-IsInternetRequiredForNgc@DataModel@SystemSettings@@YAJ_NPEA_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CForgotPinSetting::get_IsEnabled(
        SystemSettings::DataModel::CForgotPinSetting *this,
        bool *a2)
{
  bool v2; // al
  bool *v4; // r8
  int IsInternetRequiredForNgc; // eax
  bool *v6; // rdx
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = 1;
  *a2 = 1;
  v4 = (bool *)*((_QWORD *)this + 29);
  if ( v4 )
    v2 = *(_WORD *)v4 == 0;
  LOBYTE(this) = v2;
  IsInternetRequiredForNgc = SystemSettings::DataModel::IsInternetRequiredForNgc(this, &v11, v4);
  v7 = IsInternetRequiredForNgc;
  if ( IsInternetRequiredForNgc < 0 )
  {
    v8 = 3064LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)IsInternetRequiredForNgc);
    return v7;
  }
  if ( v11 )
  {
    IsInternetRequiredForNgc = SystemSettings::DataModel::IsInternetConnected((SystemSettings::DataModel *)&v11, v6);
    v7 = IsInternetRequiredForNgc;
    if ( IsInternetRequiredForNgc < 0 )
    {
      v8 = 3070LL;
      goto LABEL_5;
    }
    *a2 = v11;
  }
  return 0LL;
}
