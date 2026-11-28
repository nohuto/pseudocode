/*
 * XREFs of ?SetValue@CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800C5250
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_26cad52d00b42b52b92a839c277b834d___ @ 0x1800F22A8 (SystemSettings--DataModel--CSingletonHelper_bool_--_Notify__lambda_26cad52d00b42b52b92a839c277b8.c)
 *     ClearQuickLinksForShare @ 0x180234788 (ClearQuickLinksForShare.c)
 */

__int64 __fastcall SystemSettings::DataModel::CShareClearAndFlushSetting::SetValue(
        SystemSettings::DataModel::CShareClearAndFlushSetting *this,
        char a2)
{
  __int64 v2; // rcx
  unsigned int v3; // edi
  LSTATUS v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  signed int v8; // ebx
  BOOL v10; // [rsp+30h] [rbp-28h] BYREF
  __int16 dwItem1; // [rsp+38h] [rbp-20h] BYREF
  __int64 dwItem1_2; // [rsp+3Ah] [rbp-1Eh]
  __int16 v13; // [rsp+42h] [rbp-16h]

  v2 = *((_QWORD *)this + 10);
  v3 = 0;
  v10 = a2 != 0;
  v5 = SHSetValueW(*(HKEY *)(v2 + 24), *(LPCWSTR *)(v2 + 32), *(LPCWSTR *)(v2 + 40), 4u, &v10, 4u);
  v8 = v5;
  if ( v5 > 0 )
    v8 = (unsigned __int16)v5 | 0x80070000;
  if ( v8 >= 0 )
  {
    if ( a2 )
    {
      v3 = dword_18040575C;
    }
    else
    {
      v8 = ClearQuickLinksForShare(v7, v6);
      if ( v8 >= 0 )
      {
        v13 = 0;
        dwItem1_2 = 0x400000011LL;
        dwItem1 = 10;
        SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
      }
    }
    WinSqmSetDWORD(0LL, 8940LL, v3);
    byte_180405758 = a2;
    SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_26cad52d00b42b52b92a839c277b834d___(&SystemSettings::DataModel::g_ShareEnabledSingleton);
  }
  return (unsigned int)v8;
}
