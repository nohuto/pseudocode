/*
 * XREFs of ?QueryInterface@CCbsConUIHandler@OptionalFeatures@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C5C50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::OptionalFeatures::CCbsConUIHandler::QueryInterface(
        SystemSettings::OptionalFeatures::CCbsConUIHandler *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax

  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  v4 = *(_QWORD *)&GUID_75207392_23f2_4396_85f0_8fdb879ed0ed.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&GUID_75207392_23f2_4396_85f0_8fdb879ed0ed.Data1 == *(_QWORD *)&a2->Data1 )
    v4 = *(_QWORD *)GUID_75207392_23f2_4396_85f0_8fdb879ed0ed.Data4 - *(_QWORD *)a2->Data4;
  if ( v4 )
  {
    v5 = *(_QWORD *)&GUID_a69c1e5a_5e02_4f6c_bc7d_2c47407ff617.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&GUID_a69c1e5a_5e02_4f6c_bc7d_2c47407ff617.Data1 == *(_QWORD *)&a2->Data1 )
      v5 = *(_QWORD *)GUID_a69c1e5a_5e02_4f6c_bc7d_2c47407ff617.Data4 - *(_QWORD *)a2->Data4;
    if ( v5 )
    {
      v6 = *(_QWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data1 - *(_QWORD *)&a2->Data1;
      if ( *(_QWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data1 == *(_QWORD *)&a2->Data1 )
        v6 = *(_QWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4 - *(_QWORD *)a2->Data4;
      if ( v6 )
        return 2147500034LL;
    }
  }
  *a3 = this;
  (*(void (__fastcall **)(SystemSettings::OptionalFeatures::CCbsConUIHandler *))(*(_QWORD *)this + 8LL))(this);
  return 0LL;
}
