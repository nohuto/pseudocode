/*
 * XREFs of ?GetSystemInformation@CShellDispatch@@UEAAJPEAGPEAUtagVARIANT@@@Z @ 0x18048D6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_DOMAINMEMBER@@YAHXZ @ 0x1800FF068 (-IsOS_OS_DOMAINMEMBER@@YAHXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?IsOS_OS_PERSONAL@@YAHXZ @ 0x18048D93C (-IsOS_OS_PERSONAL@@YAHXZ.c)
 *     ?IsOS_OS_PROFESSIONAL@@YAHXZ @ 0x18048D9A4 (-IsOS_OS_PROFESSIONAL@@YAHXZ.c)
 */

__int64 __fastcall CShellDispatch::GetSystemInformation(
        CShellDispatch *this,
        unsigned __int16 *a2,
        struct tagVARIANT *a3)
{
  unsigned int v6; // ebx
  int EnvironmentVariableW; // eax
  LONG DoubleClickTime; // eax
  DOUBLE ullTotalPhys_low; // xmm0_8
  SHORT v10; // ax
  LONG pvData; // [rsp+30h] [rbp-19h] BYREF
  DWORD pcbData[3]; // [rsp+34h] [rbp-15h] BYREF
  _MEMORYSTATUSEX SystemInfo; // [rsp+40h] [rbp-9h] BYREF

  if ( !a3 )
    return 2147942487LL;
  v6 = *((_DWORD *)this + 4) != 0 ? 0x80070005 : 0;
  if ( !*((_DWORD *)this + 4) )
  {
    if ( !StrCmpICW(a2, L"DirectoryServiceAvailable") )
    {
      a3->vt = 11;
      EnvironmentVariableW = GetEnvironmentVariableW(L"USERDNSDOMAIN", 0LL, 0);
LABEL_24:
      if ( EnvironmentVariableW )
        v10 = -1;
      else
        v10 = 0;
      a3->iVal = v10;
      return 0;
    }
    if ( !StrCmpICW(a2, L"DoubleClickTime") )
    {
      a3->vt = 19;
      DoubleClickTime = GetDoubleClickTime();
      goto LABEL_15;
    }
    if ( !StrCmpICW(a2, L"ProcessorLevel") )
    {
      GetSystemInfo((LPSYSTEM_INFO)&SystemInfo);
      a3->vt = 3;
      DoubleClickTime = WORD2(SystemInfo.ullTotalVirtual);
      goto LABEL_15;
    }
    if ( StrCmpICW(a2, L"ProcessorSpeed") )
    {
      if ( StrCmpICW(a2, L"ProcessorArchitecture") )
      {
        if ( StrCmpICW(a2, L"PhysicalMemoryInstalled") )
        {
          if ( StrCmpICW(a2, L"IsOS_Professional") )
          {
            if ( StrCmpICW(a2, L"IsOS_Personal") )
            {
              if ( StrCmpICW(a2, L"IsOS_DomainMember") )
                return (unsigned int)-2147024809;
              a3->vt = 11;
              EnvironmentVariableW = IsOS_OS_DOMAINMEMBER();
            }
            else
            {
              a3->vt = 11;
              EnvironmentVariableW = IsOS_OS_PERSONAL();
            }
          }
          else
          {
            a3->vt = 11;
            EnvironmentVariableW = IsOS_OS_PROFESSIONAL();
          }
          goto LABEL_24;
        }
        memset_0(&SystemInfo.dwMemoryLoad, 0, 0x3CuLL);
        SystemInfo.dwLength = 64;
        GlobalMemoryStatusEx(&SystemInfo);
        ullTotalPhys_low = (double)SLODWORD(SystemInfo.ullTotalPhys);
        a3->vt = 5;
        a3->dblVal = ullTotalPhys_low;
        return 0;
      }
      GetSystemInfo((LPSYSTEM_INFO)&SystemInfo);
      a3->vt = 3;
      DoubleClickTime = LOWORD(SystemInfo.dwLength);
LABEL_15:
      a3->lVal = DoubleClickTime;
      return 0;
    }
    pvData = 0;
    pcbData[0] = 4;
    v6 = -2147467259;
    if ( !SHGetValueW(
            HKEY_LOCAL_MACHINE,
            L"Hardware\\Description\\System\\CentralProcessor\\0",
            L"~Mhz",
            0LL,
            &pvData,
            pcbData) )
    {
      a3->vt = 3;
      DoubleClickTime = pvData;
      goto LABEL_15;
    }
  }
  return v6;
}
