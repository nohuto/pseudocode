/*
 * XREFs of ?_InitializeValue@CExpressiveInputToggleSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800BD350
 * Callers:
 *     ?GetValue@CExpressiveInputToggleSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800BCCD0 (-GetValue@CExpressiveInputToggleSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     ?GetDWORDValue@CExpressiveInputSingleton@DataModel@SystemSettings@@QEAAJPEBGPEAK@Z @ 0x1800BCA70 (-GetDWORDValue@CExpressiveInputSingleton@DataModel@SystemSettings@@QEAAJPEBGPEAK@Z.c)
 */

void __fastcall SystemSettings::DataModel::CExpressiveInputToggleSetting::_InitializeValue(
        SystemSettings::DataModel::CExpressiveInputToggleSetting *this)
{
  __int64 v1; // rax
  char v2; // bl
  unsigned int v4; // eax
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 12);
  v2 = 0;
  v5 = 0;
  if ( (int)SystemSettings::DataModel::CExpressiveInputSingleton::GetDWORDValue(this, *(const WCHAR **)(v1 + 24), &v5) >= 0 )
  {
    v4 = v5;
  }
  else
  {
    if ( *(_BYTE *)(*((_QWORD *)this + 12) + 40LL) )
    {
LABEL_6:
      v2 = 1;
      goto LABEL_7;
    }
    v4 = 0;
  }
  if ( v4 )
    goto LABEL_6;
LABEL_7:
  *((_BYTE *)this + 248) = v2;
  *((_BYTE *)this + 249) = 1;
}
