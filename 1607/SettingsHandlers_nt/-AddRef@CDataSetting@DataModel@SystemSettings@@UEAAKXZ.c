/*
 * XREFs of ?AddRef@CDataSetting@DataModel@SystemSettings@@UEAAKXZ @ 0x18000F0D0
 * Callers:
 *     ?QueryInterface@CDataSetting@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000EF10 (-QueryInterface@CDataSetting@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AddRef@CDataSetting@DataModel@SystemSettings@@W7EAAKXZ @ 0x18003FD80 (-AddRef@CDataSetting@DataModel@SystemSettings@@W7EAAKXZ.c)
 *     ?AddRef@CDataSetting@DataModel@SystemSettings@@WBA@EAAKXZ @ 0x18003FD90 (-AddRef@CDataSetting@DataModel@SystemSettings@@WBA@EAAKXZ.c)
 *     ?AddRef@CDataSetting@DataModel@SystemSettings@@WBI@EAAKXZ @ 0x18003FDA0 (-AddRef@CDataSetting@DataModel@SystemSettings@@WBI@EAAKXZ.c)
 *     ?AddRef@CDataSetting@DataModel@SystemSettings@@WCA@EAAKXZ @ 0x18003FDB0 (-AddRef@CDataSetting@DataModel@SystemSettings@@WCA@EAAKXZ.c)
 *     ?AddRef@CDataSetting@DataModel@SystemSettings@@WCI@EAAKXZ @ 0x18003FDC0 (-AddRef@CDataSetting@DataModel@SystemSettings@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall SystemSettings::DataModel::CDataSetting::AddRef(SystemSettings::DataModel::CDataSetting *this)
{
  signed __int64 v1; // rax
  int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 9);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 9, v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v1 + 16));
}
