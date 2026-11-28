/*
 * XREFs of ??0CSchemaRequestManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006F01C
 * Callers:
 *     ??$make_unique@VCSchemaRequestManager@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCSchemaRequestManager@Diagnostics@Microsoft@@U?$default_delete@VCSchemaRequestManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18006EE74 (--$make_unique@VCSchemaRequestManager@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCSchema.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@2@XZ @ 0x180068DB4 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?Load@CSchemaRequestManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18006EEB4 (-Load@CSchemaRequestManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?CreateOneSettingsConfig@?$CDynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18006F250 (-CreateOneSettingsConfig@-$CDynamicConfig@_K@Diagnostics@Microsoft@@SA-AV123@AEB_KV-$basic_strin.c)
 *     std::_Remove_if_unchecked_Microsoft::Diagnostics::SignatureRequest_____ptr64__lambda_c0c55b328b6b1dd026e3103ed0de1602___ @ 0x1800D95F8 (std--_Remove_if_unchecked_Microsoft--Diagnostics--SignatureRequest_____ptr64__lambda_c0c55b328b6.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@@Z @ 0x1800DA484 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1800DA484.c)
 *     ?erase@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@@2@0@Z @ 0x1800DA7A8 (-erase@-$vector@USignatureRequest@Diagnostics@Microsoft@@V-$allocator@USignatureRequest@Diagnost.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::CSchemaRequestManager *__fastcall Microsoft::Diagnostics::CSchemaRequestManager::CSchemaRequestManager(
        Microsoft::Diagnostics::CSchemaRequestManager *this,
        __int64 a2,
        bool a3)
{
  __int64 *v4; // rdi
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 *v8; // rax
  __int64 *i; // rax
  __int64 v10; // [rsp+20h] [rbp-30h]
  const void *Src; // [rsp+28h] [rbp-28h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp+30h] BYREF
  _FILETIME v13; // [rsp+88h] [rbp+38h] BYREF
  char v14; // [rsp+90h] [rbp+40h] BYREF
  char v15; // [rsp+98h] [rbp+48h] BYREF

  SystemTimeAsFileTime = (_FILETIME)this;
  v10 = -2LL;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::_Buyheadnode(
                      (__int64)this,
                      a2,
                      a3);
  _Mtx_init_in_situ((Microsoft::Diagnostics::CSchemaRequestManager *)((char *)this + 16), 258);
  v13 = (_FILETIME)4320LL;
  std::wstring::wstring(&Src, L"SchemaGenTimeout");
  Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::CreateOneSettingsConfig((Microsoft::Diagnostics::CSchemaRequestManager *)((char *)this + 96));
  Microsoft::Diagnostics::CSchemaRequestManager::Load(this);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v13 = SystemTimeAsFileTime;
  v4 = **(__int64 ***)this;
  while ( v4 != *(__int64 **)this )
  {
    v6 = v4[9];
    SystemTimeAsFileTime = (_FILETIME)&v13;
    v7 = std::_Remove_if_unchecked_Microsoft::Diagnostics::SignatureRequest_____ptr64__lambda_c0c55b328b6b1dd026e3103ed0de1602___(
           v4[8],
           v6,
           &SystemTimeAsFileTime);
    std::vector<Microsoft::Diagnostics::SignatureRequest>::erase(v4 + 8, &v14, v7, v6, v10);
    if ( v4[8] == v4[9] )
    {
      v4 = *(__int64 **)std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Microsoft::Diagnostics::SignatureRequest>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Microsoft::Diagnostics::SignatureRequest>>>,0>>::erase(
                          this,
                          &v15,
                          v4);
    }
    else if ( !*((_BYTE *)v4 + 25) )
    {
      v8 = (__int64 *)v4[2];
      if ( *((_BYTE *)v8 + 25) )
      {
        for ( i = (__int64 *)v4[1]; !*((_BYTE *)i + 25) && v4 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v4 = i;
        v4 = i;
      }
      else
      {
        do
        {
          v4 = v8;
          v8 = (__int64 *)*v8;
        }
        while ( !*((_BYTE *)v8 + 25) );
      }
    }
  }
  return this;
}
