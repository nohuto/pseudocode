/*
 * XREFs of ?get_IsSetByGroupPolicy@CRemovePinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18021D600
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRemovePinSetting::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CRemovePinSetting *this,
        bool *a2)
{
  int IsPinRemovable; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 1;
  v7 = 1;
  IsPinRemovable = NgcIsPinRemovable(*((_QWORD *)this + 27), *((_QWORD *)this + 30), *((_QWORD *)this + 30), &v7);
  v4 = IsPinRemovable;
  if ( IsPinRemovable >= 0 )
  {
    *a2 = v7 == 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9C6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)IsPinRemovable);
    return v4;
  }
}
