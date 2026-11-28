/*
 * XREFs of IsCurrentUserLicensingAssignedAccess @ 0x1800B65E8
 * Callers:
 *     _anonymous_namespace_::isAssignedAccessUser @ 0x1800B66AC (_anonymous_namespace_--isAssignedAccessUser.c)
 * Callees:
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1800B67A0 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x1800B67F4 (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1800B684C (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?QueryMultiStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x18049A9C4 (-QueryMultiStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 */

__int64 __fastcall IsCurrentUserLicensingAssignedAccess(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v4; // ebx
  unsigned int v5; // r9d
  const wchar_t *v7; // rdx
  int v8; // edi
  unsigned int subscriptionPfnSize; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int Data; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int Type; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int ResultDataSize; // [rsp+4Ch] [rbp-B4h] BYREF
  ATL::CRegKey subscriptionPfnKey; // [rsp+50h] [rbp-B0h] BYREF
  ATL::CRegKey licenseAppKey; // [rsp+68h] [rbp-98h] BYREF
  wchar_t subscriptionPfnWsz[264]; // [rsp+80h] [rbp-80h] BYREF
  wchar_t appIdWsz[264]; // [rsp+290h] [rbp+190h] BYREF

  v4 = 0;
  Type = 0;
  Data = 0;
  ResultDataSize = 0;
  memset(&licenseAppKey, 0, sizeof(licenseAppKey));
  if ( !ATL::CRegKey::Open(
          &licenseAppKey,
          (HKEY__ *)0xFFFFFFFF80000002LL,
          L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown",
          a4) )
  {
    subscriptionPfnSize = 260;
    if ( !ATL::CRegKey::QueryStringValue(&licenseAppKey, L"VDAApp", appIdWsz, &subscriptionPfnSize) )
    {
      memset(&subscriptionPfnKey, 0, sizeof(subscriptionPfnKey));
      if ( ATL::CRegKey::Open(
             &subscriptionPfnKey,
             (HKEY__ *)0xFFFFFFFF80000002LL,
             L"SYSTEM\\CurrentControlSet\\Control\\ProductOptions",
             v5)
        || (subscriptionPfnSize = 260,
            ATL::CRegKey::QueryMultiStringValue(&subscriptionPfnKey, v7, subscriptionPfnWsz, &subscriptionPfnSize)) )
      {
        v8 = 0;
      }
      else
      {
        v8 = 1;
        if ( (int)ClipGetLicenseAndPolicyForPfn(
                    subscriptionPfnWsz,
                    L"Virtualization-DesktopAccess",
                    &Data,
                    4LL,
                    &ResultDataSize,
                    &Type,
                    1) >= 0
          && Data == 1 )
        {
          goto LABEL_11;
        }
      }
      v4 = v8;
LABEL_11:
      ATL::CRegKey::Close(&subscriptionPfnKey);
    }
  }
  ATL::CRegKey::Close(&licenseAppKey);
  return v4;
}
