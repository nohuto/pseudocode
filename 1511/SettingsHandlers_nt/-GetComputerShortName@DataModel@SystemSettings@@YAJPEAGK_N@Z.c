/*
 * XREFs of ?GetComputerShortName@DataModel@SystemSettings@@YAJPEAGK_N@Z @ 0x180199860
 * Callers:
 *     ?ValidatePCRenamePending@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18019B218 (-ValidatePCRenamePending@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180025C0C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?IsTcpIPInstalled@DataModel@SystemSettings@@YA_NXZ @ 0x18019ADF0 (-IsTcpIPInstalled@DataModel@SystemSettings@@YA_NXZ.c)
 */

signed int __fastcall SystemSettings::DataModel::GetComputerShortName(LPWSTR lpBuffer, unsigned __int16 *a2, char a3)
{
  SystemSettings::DataModel *v5; // rcx
  bool v6; // zf
  DWORD v7; // edi
  signed int result; // eax
  bool v9; // sf
  bool v10; // sf
  DWORD nSize[4]; // [rsp+40h] [rbp-10h] BYREF
  DWORD pcbData; // [rsp+78h] [rbp+28h] BYREF

  nSize[0] = 260;
  *lpBuffer = 0;
  pcbData = 0;
  if ( SHRegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"System\\CurrentControlSet\\Control\\NetworkProvider\\Order",
         L"ProviderOrder",
         2,
         0LL,
         0LL,
         &pcbData)
    || pcbData <= 2
    || !SystemSettings::DataModel::IsTcpIPInstalled(v5) )
  {
    if ( nSize[0] > 0x7FFFFFFF )
    {
      result = 534;
    }
    else
    {
      pcbData = 2 * nSize[0];
      result = RegGetValueW(
                 HKEY_LOCAL_MACHINE,
                 L"System\\CurrentControlSet\\Control\\ComputerName\\ComputerName",
                 L"ComputerName",
                 2u,
                 0LL,
                 lpBuffer,
                 &pcbData);
    }
    v10 = result < 0;
    if ( result )
    {
      if ( nSize[0] )
        *lpBuffer = 0;
      v10 = result < 0;
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
        v10 = result < 0;
      }
    }
    if ( v10 )
    {
      if ( GetComputerNameExW(ComputerNamePhysicalNetBIOS, lpBuffer, nSize) )
        return 0;
      else
        return ResultFromKnownLastError();
    }
  }
  else
  {
    v6 = a3 == 0;
    v7 = nSize[0];
    if ( !v6 )
      goto LABEL_15;
    if ( nSize[0] > 0x7FFFFFFF )
    {
      result = 534;
    }
    else
    {
      pcbData = 2 * nSize[0];
      result = RegGetValueW(
                 HKEY_LOCAL_MACHINE,
                 L"System\\CurrentControlSet\\Services\\Tcpip\\Parameters",
                 L"NV Hostname",
                 2u,
                 0LL,
                 lpBuffer,
                 &pcbData);
      v7 = nSize[0];
    }
    v9 = result < 0;
    if ( result )
    {
      if ( nSize[0] )
        *lpBuffer = 0;
      v9 = result < 0;
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
        v9 = result < 0;
      }
    }
    if ( v9 || !*lpBuffer )
    {
LABEL_15:
      if ( v7 > 0x7FFFFFFF )
      {
        result = 534;
      }
      else
      {
        pcbData = 2 * v7;
        result = RegGetValueW(
                   HKEY_LOCAL_MACHINE,
                   L"System\\CurrentControlSet\\Services\\Tcpip\\Parameters",
                   L"Hostname",
                   2u,
                   0LL,
                   lpBuffer,
                   &pcbData);
      }
      if ( result )
      {
        if ( v7 )
          *lpBuffer = 0;
        if ( result > 0 )
          return (unsigned __int16)result | 0x80070000;
      }
    }
  }
  return result;
}
