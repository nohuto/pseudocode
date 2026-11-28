/*
 * XREFs of ?GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z @ 0x180582F44
 * Callers:
 *     ?GetFilteredShellItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x180582E34 (-GetFilteredShellItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     SHCombineMultipleConditions @ 0x18052A870 (SHCombineMultipleConditions.c)
 */

__int64 __fastcall GetImageFileExtensionFilterCondition(_QWORD *SecuritySet)
{
  int v2; // esi
  int v3; // r14d
  wchar_t **v4; // r15
  int v5; // r14d
  _QWORD *v6; // rdi
  LPVOID ppv; // [rsp+50h] [rbp-69h] BYREF
  __int16 v9; // [rsp+58h] [rbp-61h]
  unsigned __int16 *v10; // [rsp+60h] [rbp-59h]
  _BYTE v11[96]; // [rsp+70h] [rbp-49h] BYREF
  unsigned __int16 v12[8]; // [rsp+D0h] [rbp+17h] BYREF

  *SecuritySet = 0LL;
  v2 = CoCreateInstance(
         &GUID_e03e85b0_7be3_4000_ba98_6c13de9fa486,
         0LL,
         1u,
         &GUID_a5efe073_b16f_474f_9f3e_9f8b497a3e08,
         &ppv);
  if ( v2 >= 0 )
  {
    memset_0(v11, 0, 0x58uLL);
    v3 = 0;
    v4 = &off_1806ABBC0;
    while ( v2 >= 0 )
    {
      v2 = StringCchPrintfW(v12, 7LL, L"%s%s", L"*", *v4);
      if ( v2 >= 0 )
      {
        v9 = 31;
        v10 = v12;
        v2 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, __int64))(*(_QWORD *)ppv + 40LL))(
               ppv,
               L"System.FileName",
               11LL);
      }
      ++v3;
      ++v4;
      if ( (unsigned __int64)v3 >= 0xB )
      {
        if ( v2 >= 0 )
          v2 = SHCombineMultipleConditions(
                 1,
                 (int)v11,
                 11,
                 (__int64)&GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                 SecuritySet);
        break;
      }
    }
    v5 = 0;
    v6 = v11;
    do
    {
      if ( *v6 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 16LL))(*v6);
      ++v5;
      ++v6;
    }
    while ( (unsigned __int64)v5 < 0xB );
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v2;
}
