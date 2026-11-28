/*
 * XREFs of ??$emplace_back@AEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_K@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEA_K@Z @ 0x1800D97C8
 * Callers:
 *     ?Load@CSchemaRequestManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18006EEB4 (-Load@CSchemaRequestManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?AddSchemaRequest@CSchemaRequestManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800D9B60 (-AddSchemaRequest@CSchemaRequestManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAUSignatureRequest@Diagnostics@Microsoft@@PEAU123@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@YAPEAUSignatureRequest@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1800D972C (--$_Uninitialized_move_al_unchecked1@PEAUSignatureRequest@Diagnostics@Microsoft@@PEAU123@V-$allo.c)
 *     ?_Change_array@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUSignatureRequest@Diagnostics@Microsoft@@_K1@Z @ 0x1800DA300 (-_Change_array@-$vector@USignatureRequest@Diagnostics@Microsoft@@V-$allocator@USignatureRequest@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::vector<Microsoft::Diagnostics::SignatureRequest>::emplace_back<bool &,std::wstring const &,unsigned __int64 &>(
        __int64 *a1,
        char *a2,
        const void **a3,
        __int64 *a4)
{
  __int64 v8; // rcx
  __int64 v9; // rsi
  const void **v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // rbx
  unsigned __int64 v13; // r12
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rsi
  char *v17; // rax
  __int64 v18; // r15
  char *v19; // rdi
  const void **v20; // r13
  __int64 v21; // rbx
  char *v22; // [rsp+38h] [rbp-90h]
  __int64 v23; // [rsp+40h] [rbp-88h]
  const void *v24[12]; // [rsp+68h] [rbp-60h] BYREF

  v8 = a1[2];
  v9 = a1[1];
  if ( v8 == v9 )
  {
    v12 = (v9 - *a1) / 48;
    v23 = v12;
    if ( v12 == 0x555555555555555LL )
      std::_Xlength_error("vector<T> too long");
    v13 = v12 + 1;
    v14 = (v8 - *a1) / 48;
    v15 = v14 >> 1;
    if ( v14 <= 0x555555555555555LL - (v14 >> 1) )
    {
      v16 = v15 + v14;
      if ( v15 + v14 < v13 )
        v16 = v12 + 1;
    }
    else
    {
      v16 = v12 + 1;
    }
    v17 = (char *)std::_Allocate(v16, 0x30uLL);
    v18 = (__int64)v17;
    v22 = v17;
    try
    {
      v19 = &v17[48 * v12];
      if ( v19 )
      {
        v20 = std::wstring::wstring(v24, a3);
        v21 = *a4;
        *v19 = *a2;
        std::wstring::wstring((_QWORD *)v19 + 1, v20);
        *((_QWORD *)v19 + 5) = v21;
        std::wstring::_Tidy_deallocate_only((__int64)v20);
      }
      std::_Uninitialized_move_al_unchecked1<Microsoft::Diagnostics::SignatureRequest *,Microsoft::Diagnostics::SignatureRequest *,std::allocator<Microsoft::Diagnostics::SignatureRequest>>(
        *a1,
        a1[1],
        v18);
    }
    catch ( ... )
    {
      std::wstring::_Tidy_deallocate_only((__int64)&v22[48 * v23 + 8]);
      std::_Deallocate(v22, v16, 0x30uLL);
      throw;
    }
    std::vector<Microsoft::Diagnostics::SignatureRequest>::_Change_array(a1, v18, v13, v16);
  }
  else
  {
    if ( v9 )
    {
      v10 = std::wstring::wstring(v24, a3);
      v11 = *a4;
      *(_BYTE *)v9 = *a2;
      std::wstring::wstring((_QWORD *)(v9 + 8), v10);
      *(_QWORD *)(v9 + 40) = v11;
      std::wstring::_Tidy_deallocate_only((__int64)v10);
    }
    a1[1] += 48LL;
  }
}
