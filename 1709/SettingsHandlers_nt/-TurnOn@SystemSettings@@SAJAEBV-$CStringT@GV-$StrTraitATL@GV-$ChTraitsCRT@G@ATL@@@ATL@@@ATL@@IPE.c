/*
 * XREFs of ?TurnOn@SystemSettings@@SAJAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPEAXH@Z @ 0x1801FB578
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801FAE6C (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     wcscmp_0 @ 0x18003C9D2 (wcscmp_0.c)
 *     ?IsInMachineOOBEOrLogonUI@@YA_NXZ @ 0x1801FB364 (-IsInMachineOOBEOrLogonUI@@YA_NXZ.c)
 *     ?SetAdditionalAnimationSetting@SystemSettings@@CAJI@Z @ 0x1801FB4A4 (-SetAdditionalAnimationSetting@SystemSettings@@CAJI@Z.c)
 */

signed int __fastcall SystemSettings::TurnOn(_QWORD *a1, unsigned int a2, unsigned int *a3, int a4)
{
  __int64 v6; // rbx
  UINT v7; // esi
  unsigned __int16 *v8; // rax
  __int64 v9; // r8
  int v10; // edx
  int v11; // ecx
  signed int result; // eax
  int v13; // ecx
  int v14; // ecx
  UINT v15; // ecx
  bool v16; // zf
  unsigned int *v17; // r8
  UINT v18; // edx
  UINT pvParam; // [rsp+20h] [rbp-68h] BYREF
  int v20; // [rsp+24h] [rbp-64h]

  v6 = 32LL * a2;
  v7 = a4 != 0 ? 3 : 0;
  v8 = *(unsigned __int16 **)((char *)&SystemSettings::_systemSetting + v6);
  v9 = *a1 - (_QWORD)v8;
  do
  {
    v10 = *(unsigned __int16 *)((char *)v8 + v9);
    v11 = *v8 - v10;
    if ( v11 )
      break;
    ++v8;
  }
  while ( v10 );
  if ( v11 )
    return -2147024809;
  if ( wcscmp_0(*(const wchar_t **)((char *)&SystemSettings::_systemSetting + v6), L"animations")
    || (result = SystemSettings::SetAdditionalAnimationSetting((PVOID)*a3), result >= 0) )
  {
    v13 = *(_DWORD *)((char *)&SystemSettings::_systemSetting + v6 + 16);
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        if ( v14 != 1 )
          return 0;
        if ( !a3 )
        {
          v15 = *(_DWORD *)((char *)&SystemSettings::_systemSetting + v6 + 8);
          pvParam = *(_DWORD *)((char *)&SystemSettings::_systemSetting + v6 + 20);
          if ( SystemParametersInfoW(v15, pvParam, &pvParam, 0) )
          {
            if ( (v20 & 1) == 0 )
            {
              v16 = *(_DWORD *)((char *)&SystemSettings::_systemSetting + v6 + 12) == 67;
              v20 |= 1u;
              if ( v16 && IsInMachineOOBEOrLogonUI() )
                v20 |= 0x1000u;
              SystemParametersInfoW(
                *(_DWORD *)((char *)&SystemSettings::_systemSetting + v6 + 12),
                *(_DWORD *)((char *)&SystemSettings::_systemSetting + v6 + 20),
                &pvParam,
                v7);
              if ( !a4 )
                SendNotifyMessageW(
                  HWND_BROADCAST,
                  0x1Au,
                  *(unsigned int *)((char *)&SystemSettings::_systemSetting + v6 + 12),
                  0LL);
            }
            return 0;
          }
          goto LABEL_26;
        }
        v17 = a3;
        *a3 = *(_DWORD *)((char *)&SystemSettings::_systemSetting + v6 + 20);
      }
      else
      {
        v17 = (unsigned int *)(int)*a3;
      }
      v18 = *(_DWORD *)((char *)&SystemSettings::_systemSetting + v6 + 20);
    }
    else
    {
      v17 = *(unsigned int **)((char *)&SystemSettings::_systemSetting + v6 + 24);
      v18 = *a3;
    }
    if ( !SystemParametersInfoW(*(_DWORD *)((char *)&SystemSettings::_systemSetting + v6 + 12), v18, v17, v7) )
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
