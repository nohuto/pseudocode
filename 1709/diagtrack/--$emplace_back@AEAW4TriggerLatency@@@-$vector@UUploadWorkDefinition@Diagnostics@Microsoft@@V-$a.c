/*
 * XREFs of ??$emplace_back@AEAW4TriggerLatency@@@?$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEAW4TriggerLatency@@@Z @ 0x18004DFCC
 * Callers:
 *     ?AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z @ 0x180050AC4 (-AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z.c)
 *     ?TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180051C1C (-TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vrecursive_mutex@st.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Change_array@?$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUUploadWorkDefinition@Diagnostics@Microsoft@@_K1@Z @ 0x1800522A0 (-_Change_array@-$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V-$allocator@UUploadWorkDef.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@PEAU123@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUploadWorkDefinition@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1800D0A8C (--$_Uninitialized_move_al_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@PEAU123@V-$a.c)
 */

// Hidden C++ exception states: #wind=2
char *__fastcall std::vector<Microsoft::Diagnostics::UploadWorkDefinition>::emplace_back<enum TriggerLatency &>(
        _QWORD *a1,
        char *a2)
{
  char *result; // rax
  char *v5; // rcx
  char *v6; // r8
  __int64 v7; // rsi
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdi
  char *v11; // rax
  char *v12; // r14
  char *v13; // rcx
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF
  char *v15; // [rsp+90h] [rbp+18h]

  result = (char *)&retaddr;
  v5 = (char *)a1[2];
  v6 = (char *)a1[1];
  if ( v5 == v6 )
  {
    v7 = (__int64)&v6[-*a1] / 40;
    if ( v7 == 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v8 = (__int64)&v5[-*a1] / 40;
    v9 = v8 >> 1;
    if ( v8 <= 0x666666666666666LL - (v8 >> 1) )
    {
      v10 = v9 + v8;
      if ( v9 + v8 < v7 + 1 )
        v10 = v7 + 1;
    }
    else
    {
      v10 = v7 + 1;
    }
    v11 = (char *)std::_Allocate(v10, 0x28uLL, 1);
    v12 = v11;
    v15 = v11;
    try
    {
      v13 = &v11[40 * v7];
      if ( v13 )
      {
        *v13 = *a2;
        v13[1] = 0;
        std::wstring::wstring(v13 + 8, &word_1801BC754);
      }
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::UploadWorkDefinition *,Microsoft::Diagnostics::UploadWorkDefinition *,std::allocator<Microsoft::Diagnostics::UploadWorkDefinition>>(
        *a1,
        a1[1],
        v12);
    }
    catch ( ... )
    {
      std::wstring::_Tidy_deallocate((__int64)&v15[32 * v7 + 8 + 8 * v7]);
      std::_Deallocate(v15, v10, 0x28uLL);
      throw;
    }
    return (char *)std::vector<Microsoft::Diagnostics::UploadWorkDefinition>::_Change_array(a1, v12, v7 + 1, v10);
  }
  else
  {
    if ( v6 )
    {
      *v6 = *a2;
      v6[1] = 0;
      result = std::wstring::wstring(v6 + 8, &word_1801BC754);
    }
    a1[1] += 40LL;
  }
  return result;
}
