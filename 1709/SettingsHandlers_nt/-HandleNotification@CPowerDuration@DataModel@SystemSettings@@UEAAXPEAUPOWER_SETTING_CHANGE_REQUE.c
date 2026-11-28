/*
 * XREFs of ?HandleNotification@CPowerDuration@DataModel@SystemSettings@@UEAAXPEAUPOWER_SETTING_CHANGE_REQUEST_NOTIFICATION@23@@Z @ 0x1801795B0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?g_SetPowerSetting@DataModel@SystemSettings@@YAJPEBUPOWERSETTING@12@PEAU_GUID@@K@Z @ 0x18017A55C (-g_SetPowerSetting@DataModel@SystemSettings@@YAJPEBUPOWERSETTING@12@PEAU_GUID@@K@Z.c)
 */

void __fastcall SystemSettings::DataModel::CPowerDuration::HandleNotification(
        SystemSettings::DataModel::CPowerDuration *this,
        struct _GUID **a2)
{
  struct _GUID *v3; // r10
  __int64 v5; // r8
  int v6; // ebx
  unsigned int v7; // ecx
  unsigned __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rax
  unsigned int v11; // edx
  __int64 v12; // rax
  bool v13; // zf
  __int64 v14; // r9
  struct _GUID *v15; // r8

  v3 = *a2;
  if ( *a2 != *(struct _GUID **)(*((_QWORD *)this - 15) + 16LL) )
    return;
  v5 = *((_QWORD *)this + 5);
  v6 = -1;
  v7 = 0;
  v8 = v5 - 1;
  if ( !v8 )
    goto LABEL_15;
  v9 = *((_QWORD *)this + 4);
  v10 = 0LL;
  v11 = *((_DWORD *)a2 + 2);
  while ( 1 )
  {
    v12 = 3 * v10;
    v13 = *(_DWORD *)(v9 + 4 * v12) == v11;
    if ( *(_DWORD *)(v9 + 4 * v12) >= v11 )
      break;
    if ( !*((_BYTE *)a2 + 12) )
    {
      v13 = *(_DWORD *)(v9 + 4 * v12) == v11;
      break;
    }
    v6 = v7;
LABEL_11:
    v10 = ++v7;
    if ( v7 >= v8 )
      goto LABEL_14;
  }
  if ( !v13 && (*(_DWORD *)(v9 + 4 * v12) <= v11 || !*((_BYTE *)a2 + 13)) )
    goto LABEL_11;
  v6 = v7;
LABEL_14:
  if ( v6 == -1 )
LABEL_15:
    v6 = *((_DWORD *)this + 10) - 1;
  v14 = *((_QWORD *)this + 4);
  v15 = (struct _GUID *)*(unsigned int *)(v14 + 12LL * v6);
  if ( (_DWORD)v15 != *(_DWORD *)(v14 + 12LL * *((unsigned int *)this + 16))
    && (int)SystemSettings::DataModel::g_SetPowerSetting(v3, 0LL, v15, v14) >= 0 )
  {
    *((_DWORD *)this + 16) = v6;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CPowerDuration *)((char *)this - 216),
      L"Value");
  }
  *((_DWORD *)a2 + 2) = *(_DWORD *)(*((_QWORD *)this + 4) + 12LL * v6);
}
