/*
 * XREFs of ??$_Push_heap_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@0AEAU?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x18004DAEC
 * Callers:
 *     ?AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z @ 0x180050AC4 (-AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z.c)
 *     ?TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180051C1C (-TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vrecursive_mutex@st.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??$_Push_heap_by_index@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@_JU123@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@_J1$$QEAU123@AEAU?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x18004DA54 (--$_Push_heap_by_index@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@_JU123@U-$less@UUploadWor.c)
 */

unsigned __int64 __fastcall std::_Push_heap_unchecked<Microsoft::Diagnostics::UploadWorkDefinition *,std::less<Microsoft::Diagnostics::UploadWorkDefinition>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  unsigned __int64 result; // rax
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  char v7[8]; // [rsp+30h] [rbp-38h] BYREF
  _OWORD v8[2]; // [rsp+38h] [rbp-30h] BYREF

  v3 = a2 - a1;
  result = (unsigned __int64)((unsigned __int128)(v3 * (__int128)0x6666666666666667LL) >> 64) >> 63;
  if ( v3 / 40 >= 2 )
  {
    v5 = *(_OWORD *)(a2 - 32);
    v7[0] = *(_BYTE *)(a2 - 40);
    v6 = *(_OWORD *)(a2 - 16);
    v7[1] = *(_BYTE *)(a2 - 39);
    *(_QWORD *)(a2 - 16) = 0LL;
    *(_QWORD *)(a2 - 8) = 7LL;
    *(_WORD *)(a2 - 32) = 0;
    v8[0] = v5;
    v8[1] = v6;
    std::_Push_heap_by_index<Microsoft::Diagnostics::UploadWorkDefinition *,__int64,Microsoft::Diagnostics::UploadWorkDefinition,std::less<Microsoft::Diagnostics::UploadWorkDefinition>>(
      a1,
      v3 / 40 - 1,
      a2,
      v7);
    return std::wstring::_Tidy_deallocate((__int64)v8);
  }
  return result;
}
