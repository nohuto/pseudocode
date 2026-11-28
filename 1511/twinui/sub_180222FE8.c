/*
 * XREFs of sub_180222FE8 @ 0x180222FE8
 * Callers:
 *     sub_180220894 @ 0x180220894 (sub_180220894.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180222FE8(__int64 a1, __int64 *a2)
{
  __int64 v4; // rax
  int ObjectProperties; // ebx
  LONG v6; // eax
  signed __int32 LastError; // eax
  __int64 v8; // rcx
  unsigned int v10; // [rsp+48h] [rbp-B8h]
  LPVOID ppv; // [rsp+50h] [rbp-B0h] BYREF
  LPWSTR StringSid; // [rsp+58h] [rbp-A8h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+60h] [rbp-A0h] BYREF
  PCWSTR packageFullName; // [rsp+68h] [rbp-98h] BYREF
  PSID Sid; // [rsp+70h] [rbp-90h] BYREF
  OLECHAR *v16; // [rsp+78h] [rbp-88h] BYREF
  int v17; // [rsp+80h] [rbp-80h]
  int v18; // [rsp+90h] [rbp-70h]
  OLECHAR sz[40]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+F0h] [rbp-10h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180658CA0);
  v4 = *a2;
  packageFullName = 0LL;
  ObjectProperties = (*(__int64 (__fastcall **)(__int64 *, PCWSTR *))(v4 + 200))(a2, &packageFullName);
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
          if ( (dword_18076298C & 1) == 0 )
          {
            dword_1807618F4 = 0;
            dword_18076298C |= 1u;
            xmmword_1807618E0 = xmmword_1806D2238;
            dword_1807618F0 = 4;
            qword_1807618F8 = 0LL;
          }
          ObjectProperties = DevGetObjectProperties(1LL, *(_QWORD *)(a1 + 16), 0LL, 1LL);
          if ( ObjectProperties >= 0 )
          {
            if ( v10 == 1 && MEMORY[0x10] == 4 )
            {
              v8 = MEMORY[0] - 0x414BB814026E516ELL;
              if ( MEMORY[0] == 0x414BB814026E516ELL )
                v8 = MEMORY[8] - 0x2248EF6F6D85CD83LL;
              if ( !v8 && MEMORY[0x20] == 13 )
              {
                if ( StringFromGUID2(MEMORY[0x28], sz, 39) )
                {
                  ppv = 0LL;
                  sub_180008184((__int64 *)&ppv);
                  ObjectProperties = CoCreateInstance(&stru_1806AAE58, 0LL, 1u, &stru_1806AB738, &ppv);
                  if ( ObjectProperties >= 0 )
                  {
                    v16 = sz;
                    v18 = 1;
                    v17 = 0;
                    ObjectProperties = (*(__int64 (__fastcall **)(LPVOID, LPWSTR, OLECHAR **, __int64))(*(_QWORD *)ppv + 56LL))(
                                         ppv,
                                         StringSid,
                                         &v16,
                                         1LL);
                  }
                  sub_180008184((__int64 *)&ppv);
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
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B280);
  return (unsigned int)ObjectProperties;
}
