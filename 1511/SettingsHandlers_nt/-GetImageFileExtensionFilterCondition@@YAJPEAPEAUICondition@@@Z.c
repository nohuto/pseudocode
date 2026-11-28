/*
 * XREFs of ?GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z @ 0x18027361C
 * Callers:
 *     ?GetSearchPidlForPictureLibrary@Personalization@SystemSettings@@YAJPEAPEFAU_ITEMIDLIST@@PEBG@Z @ 0x18014D8B0 (-GetSearchPidlForPictureLibrary@Personalization@SystemSettings@@YAJPEAPEFAU_ITEMIDLIST@@PEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     SHCombineMultipleConditions @ 0x180212260 (SHCombineMultipleConditions.c)
 */

__int64 __fastcall GetImageFileExtensionFilterCondition(struct ICondition **a1)
{
  int v2; // esi
  int v3; // r14d
  wchar_t **v4; // r15
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // r14d
  _QWORD *v9; // rdi
  LPVOID ppv; // [rsp+50h] [rbp-69h] BYREF
  __int16 v12; // [rsp+58h] [rbp-61h]
  unsigned __int16 *v13; // [rsp+60h] [rbp-59h]
  _BYTE v14[96]; // [rsp+70h] [rbp-49h] BYREF
  unsigned __int16 v15[8]; // [rsp+D0h] [rbp+17h] BYREF

  *a1 = 0LL;
  v2 = CoCreateInstance(
         &GUID_e03e85b0_7be3_4000_ba98_6c13de9fa486,
         0LL,
         1u,
         &GUID_a5efe073_b16f_474f_9f3e_9f8b497a3e08,
         &ppv);
  if ( v2 >= 0 )
  {
    memset_0(v14, 0, 0x58uLL);
    v3 = 0;
    v4 = off_18031C8E0;
    while ( v2 >= 0 )
    {
      v2 = StringCchPrintfW(v15, 7LL, L"%s%s", L"*", *v4);
      if ( v2 >= 0 )
      {
        v12 = 31;
        v13 = v15;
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
          v2 = SHCombineMultipleConditions(v5, (int)v14, v6, v7, a1);
        break;
      }
    }
    v8 = 0;
    v9 = v14;
    do
    {
      if ( *v9 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 16LL))(*v9);
      ++v8;
      ++v9;
    }
    while ( (unsigned __int64)v8 < 0xB );
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v2;
}
