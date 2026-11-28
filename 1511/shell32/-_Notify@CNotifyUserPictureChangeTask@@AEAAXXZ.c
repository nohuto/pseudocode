/*
 * XREFs of ?_Notify@CNotifyUserPictureChangeTask@@AEAAXXZ @ 0x1802C5030
 * Callers:
 *     ?s_Notify@CNotifyUserPictureChangeTask@@SAKPEAX@Z @ 0x1802C5290 (-s_Notify@CNotifyUserPictureChangeTask@@SAKPEAX@Z.c)
 * Callees:
 *     SHExtCoCreateInstance @ 0x1800CEDF0 (SHExtCoCreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

void __fastcall CNotifyUserPictureChangeTask::_Notify(CNotifyUserPictureChangeTask *this)
{
  char v2; // si
  DWORD v3; // r14d
  LSTATUS v4; // eax
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  DWORD Type; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v7; // [rsp+50h] [rbp-B0h] BYREF
  DWORD cbData; // [rsp+58h] [rbp-A8h] BYREF
  DWORD cchValueName; // [rsp+5Ch] [rbp-A4h] BYREF
  UUID Uuid; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 Data[40]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR ValueName[264]; // [rsp+C0h] [rbp-40h] BYREF

  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\UserPictureChange",
          0,
          0x20019u,
          &hKey) )
  {
    v2 = 1;
    v3 = 0;
    do
    {
      memset_0(ValueName, 0, 0x208uLL);
      cchValueName = 260;
      memset_0(Data, 0, 0x4EuLL);
      cbData = 78;
      Type = 0;
      v4 = RegEnumValueW(hKey, v3, ValueName, &cchValueName, 0LL, &Type, (LPBYTE)Data, &cbData);
      if ( v4 )
      {
        if ( v4 != 234 )
          v2 = 0;
      }
      else if ( Type == 1 )
      {
        *(_QWORD *)&Uuid.Data1 = 0LL;
        *(_QWORD *)Uuid.Data4 = 0LL;
        if ( !UuidFromStringW(Data, &Uuid) )
        {
          v7 = 0LL;
          if ( (int)SHExtCoCreateInstance(
                      (__int64)&Uuid,
                      0LL,
                      5LL,
                      0,
                      (__int64)&GUID_a561e69a_b4b8_4113_91a5_64c6bcca3430,
                      (__int64)&v7) < 0 )
          {
            v2 = 0;
          }
          else
          {
            v2 = 1;
            (*(void (__fastcall **)(__int64, CNotifyUserPictureChangeTask *))(*(_QWORD *)v7 + 24LL))(v7, this);
          }
          if ( v7 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
      }
      ++v3;
    }
    while ( v2 );
    RegCloseKey(hKey);
  }
}
