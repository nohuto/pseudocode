/*
 * XREFs of ?SetValue@CShareRegBoolWithFlushSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800B1170
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::DataModel::CShareRegBoolWithFlushSetting::SetValue(
        SystemSettings::DataModel::CShareRegBoolWithFlushSetting *this,
        unsigned __int8 a2)
{
  __int64 v2; // rcx
  LSTATUS v4; // ebx
  bool v5; // sf
  __int64 v6; // r9
  BOOL pvData; // [rsp+30h] [rbp-28h] BYREF
  __int16 dwItem1; // [rsp+38h] [rbp-20h] BYREF
  __int64 dwItem1_2; // [rsp+3Ah] [rbp-1Eh]
  __int16 v11; // [rsp+42h] [rbp-16h]

  v2 = *((_QWORD *)this + 12);
  pvData = a2 != 0;
  v4 = SHSetValueW(*(HKEY *)(v2 + 24), *(LPCWSTR *)(v2 + 32), *(LPCWSTR *)(v2 + 40), 4u, &pvData, 4u);
  v5 = v4 < 0;
  if ( v4 > 0 )
    v5 = 1;
  if ( !v5 )
  {
    v11 = 0;
    dwItem1_2 = 0x400000011LL;
    dwItem1 = 10;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
    WinSqmSetDWORD(0LL, 9181LL, a2, v6);
  }
  if ( v4 > 0 )
    return (unsigned __int16)v4 | 0x80070000;
  return (unsigned int)v4;
}
