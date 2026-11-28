/*
 * XREFs of IsLibraryLocationOwnedByAnotherMachine @ 0x180208060
 * Callers:
 *     IsAccessibleLibraryLocation @ 0x180207F78 (IsAccessibleLibraryLocation.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     INamedPropertyStore_GetGUID @ 0x18020C4CC (INamedPropertyStore_GetGUID.c)
 *     SHGetMachineGUID @ 0x18020CA3C (SHGetMachineGUID.c)
 */

_BOOL8 __fastcall IsLibraryLocationOwnedByAnotherMachine(__int64 a1)
{
  BOOL v1; // esi
  __int64 v2; // rdx
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+28h] [rbp-30h] BYREF
  __int64 v8; // [rsp+30h] [rbp-28h]
  _QWORD v9[2]; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a1 + 176LL))(
         a1,
         &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
         &v6) >= 0 )
  {
    if ( (int)INamedPropertyStore_GetGUID(v6, v2, &v7) >= 0 )
    {
      v3 = v7 - *(_QWORD *)&GUID_NULL.Data1;
      if ( v7 == *(_QWORD *)&GUID_NULL.Data1 )
        v3 = v8 - *(_QWORD *)GUID_NULL.Data4;
      if ( v3 && (int)SHGetMachineGUID(v9) >= 0 )
      {
        v4 = v7 - v9[0];
        if ( v7 == v9[0] )
          v4 = v8 - v9[1];
        v1 = v4 != 0;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v1;
}
