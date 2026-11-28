/*
 * XREFs of ?EnterprisePolicyManagerStore_GetProviderContextSidAreaPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG1PEAUtagVARIANT@@@Z @ 0x180214AF8
 * Callers:
 *     PolicyManager_IsPolicySetByMobileDeviceManager @ 0x180214120 (PolicyManager_IsPolicySetByMobileDeviceManager.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     PolicyManager_FreeBinaryValue @ 0x180214104 (PolicyManager_FreeBinaryValue.c)
 *     ?GetCoTaskMemAllocRegistryBinary@@YAJPEAUHKEY__@@PEBG1PEAPEAEPEAK@Z @ 0x180215690 (-GetCoTaskMemAllocRegistryBinary@@YAJPEAUHKEY__@@PEBG1PEAPEAEPEAK@Z.c)
 *     ?GetRegistryString@@YAJPEAUHKEY__@@PEBG1PEAPEAG@Z @ 0x180215A60 (-GetRegistryString@@YAJPEAUHKEY__@@PEBG1PEAPEAG@Z.c)
 *     ?RegistryGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180215BDC (-RegistryGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?RegistryGetDwordEx@@YAJPEAUHKEY__@@PEBGPEAK@Z @ 0x180215C60 (-RegistryGetDwordEx@@YAJPEAUHKEY__@@PEBGPEAK@Z.c)
 *     ?SetBinaryToVariant@@YAJPEAEKPEAUtagVARIANT@@@Z @ 0x180215CC8 (-SetBinaryToVariant@@YAJPEAEKPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall EnterprisePolicyManagerStore_GetProviderContextSidAreaPolicyValue(
        struct PolicyManagerScopeData *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct tagVARIANT *a4)
{
  unsigned __int8 *v8; // rsi
  int Dword; // ebx
  LSTATUS v10; // eax
  int CoTaskMemAllocRegistryBinary; // eax
  unsigned int v13; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v14; // [rsp+44h] [rbp-BCh] BYREF
  size_t Size; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int8 *Src; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v18; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v19[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR SubKey[264]; // [rsp+280h] [rbp+180h] BYREF

  v14 = 0;
  v13 = 0;
  v18 = 0LL;
  Src = 0LL;
  v8 = 0LL;
  LODWORD(Size) = 0;
  SubKey[0] = 0;
  v19[0] = 0;
  if ( a4 && a1 && a2 && a3 )
  {
    VariantInit(a4);
    Dword = StringCchPrintfW(
              (unsigned __int16 *)SubKey,
              260LL,
              L"Software\\Microsoft\\PolicyManager\\default\\%s\\%s",
              a2,
              a3);
    if ( Dword >= 0 )
    {
      Dword = StringCchPrintfW(
                v19,
                260LL,
                L"Software\\Microsoft\\PolicyManager\\providers\\%s\\%s\\%s\\%s",
                *(_QWORD *)a1,
                *((_QWORD *)a1 + 3),
                *((_QWORD *)a1 + 2),
                a2);
      if ( Dword >= 0 )
      {
        hKey = 0LL;
        v10 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20119u, &hKey);
        Dword = v10;
        if ( v10 > 0 )
          Dword = (unsigned __int16)v10 | 0x80070000;
        if ( Dword >= 0 )
        {
          Dword = RegistryGetDwordEx(hKey, L"PolicyType", &v14);
          RegCloseKey(hKey);
          if ( Dword >= 0 )
          {
            switch ( v14 )
            {
              case 1u:
                Dword = GetRegistryString((HKEY)((*((_DWORD *)a1 + 8) != 0) - 0x7FFFFFFFLL), v19, a3, &v18);
                if ( Dword >= 0 )
                {
                  a4->llVal = (LONGLONG)v18;
                  a4->vt = 8;
                }
                break;
              case 3u:
                CoTaskMemAllocRegistryBinary = GetCoTaskMemAllocRegistryBinary(
                                                 (HKEY)((*((_DWORD *)a1 + 8) != 0) - 0x7FFFFFFFLL),
                                                 v19,
                                                 a3,
                                                 &Src,
                                                 (unsigned int *)&Size);
                v8 = Src;
                Dword = CoTaskMemAllocRegistryBinary;
                if ( CoTaskMemAllocRegistryBinary >= 0 )
                {
                  Dword = SetBinaryToVariant(Src, (unsigned int)Size, a4);
                  if ( Dword >= 0 )
                    v8 = 0LL;
                }
                break;
              case 4u:
                Dword = RegistryGetDWORD((HKEY)((*((_DWORD *)a1 + 8) != 0) - 0x7FFFFFFFLL), v19, a3, &v13);
                if ( Dword >= 0 )
                {
                  a4->vt = 3;
                  a4->lVal = v13;
                }
                break;
              default:
                Dword = -2147418113;
                break;
            }
          }
        }
      }
    }
  }
  else
  {
    Dword = -2147024809;
  }
  PolicyManager_FreeBinaryValue(v8);
  return (unsigned int)Dword;
}
