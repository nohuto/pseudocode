/*
 * XREFs of ?SbBootPrompt@@YAJXZ @ 0x14002A748
 * Callers:
 *     WinMain @ 0x140006500 (WinMain.c)
 * Callees:
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     ?SbGetKeyData@@YAHW4_WX_AUTH_TYPE@@@Z @ 0x140050ABC (-SbGetKeyData@@YAHW4_WX_AUTH_TYPE@@@Z.c)
 */

__int64 SbBootPrompt(void)
{
  unsigned int v0; // edi
  unsigned __int32 v1; // eax
  unsigned __int32 v2; // eax
  unsigned int v3; // esi
  HANDLE v5; // rax
  void *v6; // rsi
  DWORD LastError; // eax
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  DWORD cbData; // [rsp+60h] [rbp+8h] BYREF
  unsigned int Data; // [rsp+68h] [rbp+10h] BYREF
  DWORD Type; // [rsp+70h] [rbp+18h] BYREF
  DWORD ThreadId; // [rsp+78h] [rbp+20h] BYREF

  v0 = 0;
  v1 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\CurrentControlSet\\Control\\Lsa", 0, 0x20019u, &hKey);
  if ( v1 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_d371b0d57df9367a6e4270b6c62370fc_Traceguids, v1);
    }
  }
  else
  {
    cbData = 4;
    v2 = RegQueryValueExW(hKey, L"SecureBoot", 0LL, &Type, (LPBYTE)&Data, &cbData);
    if ( v2 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_d371b0d57df9367a6e4270b6c62370fc_Traceguids, v2);
      }
    }
    else
    {
      v3 = Data;
      if ( Data != 1 )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_d371b0d57df9367a6e4270b6c62370fc_Traceguids);
        }
        SbGetKeyData(v3);
        v5 = CreateThread(0LL, 0LL, SbKeyData, 0LL, 0, &ThreadId);
        v6 = v5;
        if ( v5 )
        {
          WaitForSingleObject(v5, 0xFFFFFFFF);
          CloseHandle(v6);
        }
        else
        {
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            LastError = GetLastError();
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              20LL,
              &WPP_d371b0d57df9367a6e4270b6c62370fc_Traceguids,
              LastError);
          }
          v0 = -1073741670;
        }
      }
    }
    RegCloseKey(hKey);
  }
  return v0;
}
