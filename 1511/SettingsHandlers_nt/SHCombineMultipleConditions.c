/*
 * XREFs of SHCombineMultipleConditions @ 0x180212260
 * Callers:
 *     ?GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z @ 0x18027361C (-GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     CoCreateInstance_0 @ 0x18000E8B6 (CoCreateInstance_0.c)
 *     SHCombineMultipleConditionsEx @ 0x18021232C (SHCombineMultipleConditionsEx.c)
 */

__int64 __fastcall SHCombineMultipleConditions(__int64 a1, int a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  HRESULT v6; // esi
  int v8; // [rsp+20h] [rbp-38h]
  LPVOID v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h] BYREF

  v10 = 0LL;
  v6 = CoCreateInstance_0(&CLSID_StructuredQueryHelper, 0LL, 1u, &GUID_71d222e1_432f_429e_8c13_b6dafde5077a, &v9);
  if ( v6 >= 0 )
  {
    v6 = SHCombineMultipleConditionsEx(1, a2, 11, (_DWORD)v9, v8, (__int64)&v10);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
  }
  *a5 = v10;
  return (unsigned int)v6;
}
