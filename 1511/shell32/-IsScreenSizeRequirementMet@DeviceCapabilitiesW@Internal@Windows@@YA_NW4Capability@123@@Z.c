/*
 * XREFs of ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x180592938
 * Callers:
 *     ?IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1800D4CBC (-IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18008F630 (SHRegGetDWORDW.c)
 *     ?IsScreenPresentMatchingSizeCondition@DeviceCapabilitiesW@Internal@Windows@@YA_NMW4tagCONDITION_OPERATION@@@Z @ 0x1805928E4 (-IsScreenPresentMatchingSizeCondition@DeviceCapabilitiesW@Internal@Windows@@YA_NMW4tagCONDITION_.c)
 */

char __fastcall Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(
        Windows::Internal::DeviceCapabilitiesW *a1,
        float a2,
        const WCHAR *a3)
{
  char v3; // di
  __int64 v4; // rsi
  char *i; // rbx
  float v6; // xmm6_4
  float v7; // xmm0_4
  int v9; // [rsp+48h] [rbp+10h] BYREF

  v3 = 1;
  if ( (dword_18070FD28 & 1) == 0 )
  {
    dword_18070FB24 = LODWORD(FLOAT_9_9899998);
    qword_18070FB48 = 0LL;
    dword_18070FD28 |= 1u;
    dword_18070FB3C = LODWORD(FLOAT_8_5);
    qword_18070FB30 = (__int64)L"SmallScreenEnhancements";
    dword_18070FB28 = 5;
    byte_18070FB2C = 1;
    dword_18070FB38 = 1;
    dword_18070FB40 = 5;
    byte_18070FB44 = 0;
  }
  v4 = 0LL;
  for ( i = (char *)&unk_18070FB20; *(_DWORD *)i != (_DWORD)a1; i += 24 )
  {
    v4 = (unsigned int)(v4 + 1);
    if ( (unsigned int)v4 >= 2 )
      return 0;
  }
  v6 = *((float *)i + 1);
  if ( !i[12]
    || (a3 = (const WCHAR *)*((_QWORD *)i + 2)) == 0LL
    || byte_18070FB50[v4]
    || SHRegGetDWORDW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\DeviceCapabilities", a3, &v9) < 0
    || !v9 )
  {
    byte_18070FB50[v4] = 1;
    if ( Windows::Internal::DeviceCapabilitiesW::IsScreenPresentMatchingSizeCondition(
           a1,
           a2,
           (enum tagCONDITION_OPERATION)a3) )
    {
      return v3;
    }
    return 0;
  }
  v7 = (float)v9 / 1000.0;
  if ( *((_DWORD *)i + 2) == 4 )
  {
    if ( v7 > v6 )
      return v3;
    return 0;
  }
  if ( *((_DWORD *)i + 2) != 5 || v6 < v7 )
    return 0;
  return v3;
}
