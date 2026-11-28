/*
 * XREFs of ??1?$JsonPrettyReader@VInputBuffer@bond@@@bond@@QEAA@XZ @ 0x1800E34F8
 * Callers:
 *     ??$Parse@XV?$To@UVoid@bond@@V?$RequiredFieldValiadator@UVoid@bond@@@2@@bond@@VInputBuffer@2@VRuntimeSchema@2@@detail@bond@@YA_NAEBV?$To@UVoid@bond@@V?$RequiredFieldValiadator@UVoid@bond@@@2@@1@U?$ProtocolReader@VInputBuffer@bond@@@1@AEBVRuntimeSchema@1@PEBV41@_N@Z @ 0x1800D7E1C (--$Parse@XV-$To@UVoid@bond@@V-$RequiredFieldValiadator@UVoid@bond@@@2@@bond@@VInputBuffer@2@VRun.c)
 *     ??$internal_apply_visitor@Udestroyer@variant@detail@boost@@@?$variant@U?$over_sequence@U?$l_item@U?$long_@$05@mpl@boost@@UValueReader@bond@@U?$list5@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@2@V?$MafiaBinaryReader@VInputBuffer@bond@@@2@V?$JSONReader@VInputBuffer@bond@@@2@V?$JsonPrettyReader@VInputBuffer@bond@@@2@@23@@mpl@boost@@@0detail@boost@@Uvoid_@023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@@boost@@AEAAXAEAUdestroyer@variant@detail@1@@Z @ 0x1800DD834 (--$internal_apply_visitor@Udestroyer@variant@detail@boost@@@-$variant@U-$over_sequence@U-$l_item.c)
 *     ??0?$bonded@XU?$ProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@U?$ProtocolReader@VInputBuffer@bond@@@1@AEBVRuntimeSchema@1@_N@Z @ 0x1800E1144 (--0-$bonded@XU-$ProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@U-$ProtocolReader@VInputBuf.c)
 *     ??1?$ProtocolReader@VInputBuffer@bond@@@bond@@QEAA@XZ @ 0x1800E3614 (--1-$ProtocolReader@VInputBuffer@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$bonded@XU?$ProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800E3B98 (--1-$bonded@XU-$ProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??$Parse@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@bond@@VInputBuffer@4@USchema@RadialControllerSettings@Input@Data@Windows@@@detail@bond@@YA_NAEBV?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@1@U?$ProtocolReader@VInputBuffer@bond@@@1@AEBUSchema@RadialControllerSettings@Input@Data@Windows@@PEBVRuntimeSchema@1@_N@Z @ 0x1801FFF90 (--$Parse@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V-$To@V-$cloud_.c)
 *     ??$Parse@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V?$To@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@bond@@@bond@@VInputBuffer@4@USchema@RadialControllerSettingsCache@Input@Data@Windows@@@detail@bond@@YA_NAEBV?$To@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@bond@@@1@U?$ProtocolReader@VInputBuffer@bond@@@1@AEBUSchema@RadialControllerSettingsCache@Input@Data@Windows@@PEBVRuntimeSchema@1@_N@Z @ 0x18020011C (--$Parse@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V-$To@V-$c.c)
 *     ??1?$bonded@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@U?$ProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x180214820 (--1-$bonded@V-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@U-$ProtocolReader@VInputBuffe.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::JsonPrettyReader<bond::InputBuffer>::~JsonPrettyReader<bond::InputBuffer>(__int64 a1)
{
  __int64 result; // rax
  volatile signed __int32 *v3; // rdi
  volatile signed __int32 *v4; // rbx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v3 = *(volatile signed __int32 **)(a1 + 72);
  if ( v3 )
  {
    result = (unsigned int)_InterlockedDecrement(v3 + 2);
    if ( !(_DWORD)result )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
      result = (unsigned int)_InterlockedDecrement(v3 + 3);
      if ( !(_DWORD)result )
        result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  v4 = *(volatile signed __int32 **)(a1 + 8);
  if ( v4 )
  {
    result = (unsigned int)_InterlockedDecrement(v4 + 2);
    if ( !(_DWORD)result )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
      result = (unsigned int)_InterlockedDecrement(v4 + 3);
      if ( !(_DWORD)result )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return result;
}
