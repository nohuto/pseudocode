/*
 * XREFs of ??$_Buynode@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@PEAX@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@1@@Z @ 0x18006CFF0
 * Callers:
 *     _lambda_f51d4dbf1d76f91134834efcd6600ff5_::operator() @ 0x1800220B8 (_lambda_f51d4dbf1d76f91134834efcd6600ff5_--operator().c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@PEAX@2@XZ @ 0x18006D094 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$alloca_ea_18006D094.c)
 *     ??__C@YAXPEAX0_KHP6AX00@ZP6AX0@Z@Z @ 0x18008C48C (--__C@YAXPEAX0_KHP6AX00@ZP6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Tree_buy<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::MsaUserIdentityData,2>>>::_Buynode<std::wstring const &,std::array<Microsoft::Diagnostics::MsaUserIdentityData,2>>(
        __int64 a1,
        _QWORD *a2,
        void *a3)
{
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rbx
  void *v9; // [rsp+78h] [rbp+20h]

  v5 = std::_Tree_buy<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::MsaUserIdentityData,2>>>::_Buynode0();
  v6 = v5;
  v9 = (void *)v5;
  *(_WORD *)(v5 + 24) = 0;
  try
  {
    v7 = v5 + 32;
    if ( v5 != -32 )
    {
      std::wstring::wstring((_QWORD *)(v5 + 32), a2);
      `eh vector copy constructor iterator'(
        (void *)(v7 + 32),
        a3,
        0x28uLL,
        2,
        (void (*)(void *, void *))Microsoft::Diagnostics::MsaUserIdentityData::MsaUserIdentityData,
        (void (*)(void *))Microsoft::Diagnostics::MsaUserIdentityData::~MsaUserIdentityData);
    }
  }
  catch ( ... )
  {
    operator delete(v9);
    throw;
  }
  return v6;
}
