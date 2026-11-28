/*
 * XREFs of ?SetValue@CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800B0FD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_7529ec996bf893d04f2d467973114278___ @ 0x180076870 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_7529ec996bf893d04f2d.c)
 *     ClearQuickLinksForShare @ 0x1801F14F0 (ClearQuickLinksForShare.c)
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
  __int64 v8; // r9
  signed int v9; // ebx
  BOOL v11; // [rsp+30h] [rbp-28h] BYREF
  __int16 dwItem1; // [rsp+38h] [rbp-20h] BYREF
  __int64 dwItem1_2; // [rsp+3Ah] [rbp-1Eh]
  __int16 v14; // [rsp+42h] [rbp-16h]

  v2 = *((_QWORD *)this + 12);
  v3 = 0;
  v11 = a2 != 0;
  v5 = SHSetValueW(*(HKEY *)(v2 + 24), *(LPCWSTR *)(v2 + 32), *(LPCWSTR *)(v2 + 40), 4u, &v11, 4u);
  v9 = v5;
  if ( v5 > 0 )
    v9 = (unsigned __int16)v5 | 0x80070000;
  if ( v9 >= 0 )
  {
    if ( a2 )
    {
      v3 = dword_1803B8BAC;
    }
    else
    {
      v9 = ClearQuickLinksForShare(v7, v6);
      if ( v9 >= 0 )
      {
        v14 = 0;
        dwItem1_2 = 0x400000011LL;
        dwItem1 = 10;
        SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
      }
    }
    WinSqmSetDWORD(0LL, 8940LL, v3, v8);
    byte_1803B8BA8 = a2;
    SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_7529ec996bf893d04f2d467973114278___((__int64)&SystemSettings::DataModel::g_ShareEnabledSingleton);
  }
  return (unsigned int)v9;
}
