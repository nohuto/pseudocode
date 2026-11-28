/*
 * XREFs of ?DoGetValueAsyncWork@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800B7100
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInitResult@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ @ 0x1800B7360 (-GetInitResult@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::DoGetValueAsyncWork(
        SystemSettings::NotificationsDataModel::SystemIconListItem *this)
{
  int v2; // eax
  __int64 v3; // r14
  char v4; // si
  int v5; // ebx
  int InitResult; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = RoInitialize(1LL);
  v3 = *((_QWORD *)this + 35);
  v4 = 0;
  v5 = v2;
  InitResult = SystemSettings::DataModel::CSingletonHelper<int>::GetInitResult();
  v9 = InitResult;
  if ( InitResult >= 0 )
  {
    v4 = *(_BYTE *)(v3 + 56);
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x2D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)InitResult);
  }
  if ( v9 >= 0 )
    *((_BYTE *)this + 288) = v4;
  if ( v5 >= 0 )
    RoUninitialize(v8, v7);
}
