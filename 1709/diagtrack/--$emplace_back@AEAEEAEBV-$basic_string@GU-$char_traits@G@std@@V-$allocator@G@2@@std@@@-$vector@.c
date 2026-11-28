/*
 * XREFs of ??$emplace_back@AEAEEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEAE$$QEAEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800D0E2C
 * Callers:
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAAPEBVTransitionDef@23@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D1760 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAAPEBVTransitionDef@23@AEBV-$share.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Change_array@?$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUUploadWorkDefinition@Diagnostics@Microsoft@@_K1@Z @ 0x1800522A0 (-_Change_array@-$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V-$allocator@UUploadWorkDef.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@PEAU123@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUploadWorkDefinition@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1800D0A8C (--$_Uninitialized_move_al_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@PEAU123@V-$a.c)
 */

// Hidden C++ exception states: #wind=2
_UNKNOWN **__fastcall std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::emplace_back<unsigned char &,unsigned char,std::wstring const &>(
        __int64 a1,
        _BYTE *a2,
        char *a3)
{
  _UNKNOWN **result; // rax
  _BYTE *v6; // rcx
  _BYTE *v7; // r10
  char v8; // cl
  __int64 v9; // rsi
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdi
  _BYTE *v13; // rax
  _BYTE *v14; // r14
  _BYTE *v15; // rdx
  char v16; // cl
  char *v17; // [rsp+30h] [rbp-58h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF

  result = &retaddr;
  v6 = *(_BYTE **)(a1 + 16);
  v7 = *(_BYTE **)(a1 + 8);
  if ( v6 == v7 )
  {
    v9 = (__int64)&v7[-*(_QWORD *)a1] / 40;
    if ( v9 == 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v10 = (__int64)&v6[-*(_QWORD *)a1] / 40;
    v11 = v10 >> 1;
    if ( v10 <= 0x666666666666666LL - (v10 >> 1) )
    {
      v12 = v11 + v10;
      if ( v11 + v10 < v9 + 1 )
        v12 = v9 + 1;
    }
    else
    {
      v12 = v9 + 1;
    }
    v13 = std::_Allocate(v12, 0x28uLL, 1);
    v14 = v13;
    v17 = v13;
    try
    {
      v15 = &v13[40 * v9];
      if ( v15 )
      {
        v16 = *a3;
        *v15 = *a2;
        v15[1] = v16;
        std::wstring::wstring((__int64)(v15 + 8));
      }
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::UploadWorkDefinition *,Microsoft::Diagnostics::UploadWorkDefinition *,std::allocator<Microsoft::Diagnostics::UploadWorkDefinition>>(
        *(_QWORD **)a1,
        *(_QWORD **)(a1 + 8),
        v14);
    }
    catch ( ... )
    {
      std::wstring::_Tidy_deallocate((__int64)&v17[32 * v9 + 8 + 8 * v9]);
      std::_Deallocate(v17, v12, 0x28uLL);
      throw;
    }
    return (_UNKNOWN **)std::vector<Microsoft::Diagnostics::UploadWorkDefinition>::_Change_array(
                          a1,
                          (__int64)v14,
                          v9 + 1,
                          v12);
  }
  else
  {
    if ( v7 )
    {
      v8 = *a3;
      *v7 = *a2;
      v7[1] = v8;
      result = (_UNKNOWN **)std::wstring::wstring((__int64)(v7 + 8));
    }
    *(_QWORD *)(a1 + 8) += 40LL;
  }
  return result;
}
