/*
 * XREFs of ?TurnOn@SystemSettings@@SAJAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPEAXH@Z @ 0x18022775C
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1802270E0 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     wcscmp_0 @ 0x180013E6A (wcscmp_0.c)
 *     ?IsInMachineOOBEOrLogonUI@@YA_NXZ @ 0x180227530 (-IsInMachineOOBEOrLogonUI@@YA_NXZ.c)
 *     ?SetAdditionalAnimationSetting@SystemSettings@@CAJI@Z @ 0x18022767C (-SetAdditionalAnimationSetting@SystemSettings@@CAJI@Z.c)
 */

signed int __fastcall SystemSettings::TurnOn(_QWORD *a1, unsigned int a2, unsigned int *a3, int a4)
{
  __int64 v5; // rbx
  UINT v6; // esi
  unsigned __int16 *v7; // rax
  __int64 v8; // r8
  int v9; // edx
  int v10; // ecx
  signed int result; // eax
  int v12; // ecx
  int v13; // ecx
  UINT v14; // ecx
  bool v15; // zf
  unsigned int *v16; // r8
  UINT v17; // edx
  ULONG_PTR dwResult; // [rsp+40h] [rbp-68h] BYREF
  UINT pvParam; // [rsp+48h] [rbp-60h] BYREF
  int v20; // [rsp+4Ch] [rbp-5Ch]

  v5 = 32LL * a2;
  v6 = a4 != 0 ? 3 : 0;
  v7 = *(unsigned __int16 **)((char *)&SystemSettings::_systemSetting + v5);
  v8 = *a1 - (_QWORD)v7;
  do
  {
    v9 = *(unsigned __int16 *)((char *)v7 + v8);
    v10 = *v7 - v9;
    if ( v10 )
      break;
    ++v7;
  }
  while ( v9 );
  if ( v10 )
    return -2147024809;
  if ( wcscmp_0(*(const wchar_t **)((char *)&SystemSettings::_systemSetting + v5), L"animations")
    || (result = SystemSettings::SetAdditionalAnimationSetting((PVOID)*a3), result >= 0) )
  {
    v12 = *(_DWORD *)((char *)&SystemSettings::_systemSetting + v5 + 16);
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        if ( v13 != 1 )
          return 0;
        if ( !a3 )
        {
          v14 = *(_DWORD *)((char *)&SystemSettings::_systemSetting + v5 + 8);
          pvParam = *(_DWORD *)((char *)&SystemSettings::_systemSetting + v5 + 20);
          if ( SystemParametersInfoW(v14, pvParam, &pvParam, 0) )
          {
            if ( (v20 & 1) == 0 )
            {
              v15 = *(_DWORD *)((char *)&SystemSettings::_systemSetting + v5 + 12) == 67;
              v20 |= 1u;
              if ( v15 && IsInMachineOOBEOrLogonUI() )
                v20 |= 0x1000u;
              SystemParametersInfoW(
                *(_DWORD *)((char *)&SystemSettings::_systemSetting + v5 + 12),
                *(_DWORD *)((char *)&SystemSettings::_systemSetting + v5 + 20),
                &pvParam,
                v6);
              if ( !v6 )
                SendMessageTimeoutW(
                  HWND_BROADCAST,
                  0x1Au,
                  *(unsigned int *)((char *)&SystemSettings::_systemSetting + v5 + 12),
                  0LL,
                  2u,
                  0x1388u,
                  &dwResult);
            }
            return 0;
          }
          goto LABEL_26;
        }
        v16 = a3;
        *a3 = *(_DWORD *)((char *)&SystemSettings::_systemSetting + v5 + 20);
      }
      else
      {
        v16 = (unsigned int *)(int)*a3;
      }
      v17 = *(_DWORD *)((char *)&SystemSettings::_systemSetting + v5 + 20);
    }
    else
    {
      v16 = *(unsigned int **)((char *)&SystemSettings::_systemSetting + v5 + 24);
      v17 = *a3;
    }
    if ( !SystemParametersInfoW(*(_DWORD *)((char *)&SystemSettings::_systemSetting + v5 + 12), v17, v16, v6) )
    {
LABEL_26:
      result = GetLastError();
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
      return result;
    }
    return 0;
  }
  return result;
}
