/*
 * XREFs of ?AddRef@CDataSetting@DataModel@SystemSettings@@UEAAKXZ @ 0x1800053D0
 * Callers:
 *     ?QueryInterface@CDataSetting@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800051E0 (-QueryInterface@CDataSetting@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AddRef@CDataSetting@DataModel@SystemSettings@@W7EAAKXZ @ 0x180014090 (-AddRef@CDataSetting@DataModel@SystemSettings@@W7EAAKXZ.c)
 *     ?AddRef@CDataSetting@DataModel@SystemSettings@@WBA@EAAKXZ @ 0x1800140A0 (-AddRef@CDataSetting@DataModel@SystemSettings@@WBA@EAAKXZ.c)
 *     ?AddRef@CDataSetting@DataModel@SystemSettings@@WBI@EAAKXZ @ 0x1800140B0 (-AddRef@CDataSetting@DataModel@SystemSettings@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CDataSetting::AddRef(SystemSettings::DataModel::CDataSetting *this)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)this + 7);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 7, v1 + 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}
