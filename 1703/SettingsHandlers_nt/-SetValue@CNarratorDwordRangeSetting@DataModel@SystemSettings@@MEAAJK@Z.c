/*
 * XREFs of ?SetValue@CNarratorDwordRangeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x18007DF90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorDwordRangeSetting::SetValue(
        SystemSettings::DataModel::CNarratorDwordRangeSetting *this,
        int a2)
{
  unsigned int v3; // ebx
  LSTATUS v4; // eax
  int pvData; // [rsp+48h] [rbp+10h] BYREF

  pvData = a2;
  v3 = 1;
  if ( !*((_BYTE *)this + 236) )
  {
    (*(void (__fastcall **)(SystemSettings::DataModel::CNarratorDwordRangeSetting *))(*(_QWORD *)this + 256LL))(this);
    a2 = pvData;
  }
  if ( *((_DWORD *)this + 58) != a2 )
  {
    v4 = SHSetValueW(
           *(HKEY *)(*((_QWORD *)this + 10) + 32LL),
           *(LPCWSTR *)(*((_QWORD *)this + 10) + 40LL),
           *(LPCWSTR *)(*((_QWORD *)this + 10) + 48LL),
           4u,
           &pvData,
           4u);
    v3 = v4;
    if ( v4 )
    {
      if ( v4 > 0 )
        return (unsigned __int16)v4 | 0x80070000;
    }
    else
    {
      *((_DWORD *)this + 58) = pvData;
    }
  }
  return v3;
}
