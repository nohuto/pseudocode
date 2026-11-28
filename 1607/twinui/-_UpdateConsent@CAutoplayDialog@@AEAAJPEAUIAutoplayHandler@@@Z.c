/*
 * XREFs of ?_UpdateConsent@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x1802EAFA8
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x1802E8AEC (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoplayDialog::_UpdateConsent(CAutoplayDialog *this, struct IAutoplayHandler *a2)
{
  __int64 v4; // rax
  int ObjectProperties; // ebx
  LONG v6; // eax
  signed int LastError; // eax
  __int64 v8; // rcx
  unsigned int v10; // [rsp+40h] [rbp-C0h]
  LPVOID ppv; // [rsp+50h] [rbp-B0h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+58h] [rbp-A8h] BYREF
  LPWSTR StringSid; // [rsp+60h] [rbp-A0h] BYREF
  PCWSTR packageFullName; // [rsp+68h] [rbp-98h] BYREF
  PSID Sid; // [rsp+70h] [rbp-90h] BYREF
  OLECHAR *v16; // [rsp+78h] [rbp-88h] BYREF
  int v17; // [rsp+80h] [rbp-80h]
  int v18; // [rsp+90h] [rbp-70h]
  OLECHAR sz[40]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+F0h] [rbp-10h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AutoPlay_Broker_Device_Start);
  v4 = *(_QWORD *)a2;
  packageFullName = 0LL;
  ObjectProperties = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, PCWSTR *))(v4 + 200))(a2, &packageFullName);
  if ( ObjectProperties >= 0 && packageFullName && *packageFullName )
  {
    packageFamilyNameLength = 65;
    v6 = PackageFamilyNameFromFullName(packageFullName, &packageFamilyNameLength, packageFamilyName);
    ObjectProperties = v6;
    if ( v6 > 0 )
      ObjectProperties = (unsigned __int16)v6 | 0x80070000;
    if ( ObjectProperties >= 0 )
    {
      ObjectProperties = AppContainerDeriveSidFromMoniker(packageFamilyName, &Sid);
      if ( ObjectProperties >= 0 )
      {
        StringSid = 0LL;
        if ( ConvertSidToStringSidW(Sid, &StringSid) )
        {
          if ( (dword_180789818 & 1) == 0 )
          {
            dword_180788AD4 = 0;
            dword_180789818 |= 1u;
            *(DEVPROPKEY *)byte_180788AC0 = DEVPKEY_DeviceInterface_ClassGuid;
            qword_180788AD8 = 0LL;
          }
          ObjectProperties = DevGetObjectProperties(1LL, *((_QWORD *)this + 2), 0LL, 1LL);
          if ( ObjectProperties >= 0 )
          {
            if ( v10 == 1 && MEMORY[0x10] == 4 )
            {
              v8 = MEMORY[0] - *(_QWORD *)&DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data1;
              if ( MEMORY[0] == *(_QWORD *)&DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data1 )
                v8 = MEMORY[8] - *(_QWORD *)DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data4;
              if ( !v8 && MEMORY[0x20] == 13 )
              {
                if ( StringFromGUID2(MEMORY[0x28], sz, 39) )
                {
                  ppv = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                  ObjectProperties = CoCreateInstance(
                                       &CLSID_DeviceAccessPolicyManager,
                                       0LL,
                                       1u,
                                       &GUID_02a175a2_f59b_4490_8008_da0592239633,
                                       &ppv);
                  if ( ObjectProperties >= 0 )
                  {
                    v16 = sz;
                    v18 = 1;
                    v17 = 0;
                    ObjectProperties = (*(__int64 (__fastcall **)(LPVOID, LPWSTR, OLECHAR **, __int64))(*(_QWORD *)ppv + 64LL))(
                                         ppv,
                                         StringSid,
                                         &v16,
                                         1LL);
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                }
                else
                {
                  ObjectProperties = -2147418113;
                }
              }
            }
            DevFreeObjectProperties(v10, 0LL);
          }
          LocalFree(StringSid);
        }
        else
        {
          LastError = GetLastError();
          ObjectProperties = LastError;
          if ( LastError > 0 )
            ObjectProperties = (unsigned __int16)LastError | 0x80070000;
        }
        LocalFree(Sid);
      }
    }
    CoTaskMemFree((LPVOID)packageFullName);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AutoPlay_Broker_Device_Stop);
  return (unsigned int)ObjectProperties;
}
