/*
 * XREFs of ??$emplace_back@AEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_K@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEA_K@Z @ 0x18005EEEC
 * Callers:
 *     ?AddSchemaRequest@SchemaRequestManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18005F5D4 (-AddSchemaRequest@SchemaRequestManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_t.c)
 *     ?Load@SchemaRequestManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18005F9F0 (-Load@SchemaRequestManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAUSignatureRequest@Diagnostics@Microsoft@@PEAU123@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@YAPEAUSignatureRequest@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18005EE3C (--$_Uninitialized_move_al_unchecked@PEAUSignatureRequest@Diagnostics@Microsoft@@PEAU123@V-$alloc.c)
 *     ?_Change_array@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUSignatureRequest@Diagnostics@Microsoft@@_K1@Z @ 0x1800607EC (-_Change_array@-$vector@USignatureRequest@Diagnostics@Microsoft@@V-$allocator@USignatureRequest@.c)
 */

// Hidden C++ exception states: #wind=2
_UNKNOWN **__fastcall std::vector<Microsoft::Diagnostics::SignatureRequest>::emplace_back<bool &,std::wstring const &,unsigned __int64 &>(
        __int64 *a1,
        char *a2,
        __int64 a3,
        __int64 *a4)
{
  _UNKNOWN **result; // rax
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rsi
  unsigned __int64 v13; // r12
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rbx
  _BYTE *v17; // rax
  _BYTE *v18; // r15
  char *v19; // rsi
  __int64 v20; // rax
  __int64 v21; // rdx
  char *v22; // [rsp+38h] [rbp-90h]
  __int64 v23; // [rsp+40h] [rbp-88h]
  _BYTE v24[96]; // [rsp+68h] [rbp-60h] BYREF
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+0h] BYREF

  result = &retaddr;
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
    v17 = std::_Allocate(v16, 0x30uLL, 1);
    v18 = v17;
    v22 = v17;
    try
    {
      v19 = &v17[48 * v12];
      if ( v19 )
      {
        v20 = std::wstring::wstring((__int64)v24);
        v21 = *a4;
        *v19 = *a2;
        *((_QWORD *)v19 + 3) = 0LL;
        *((_QWORD *)v19 + 4) = 0LL;
        *(_OWORD *)(v19 + 8) = *(_OWORD *)v20;
        *(_OWORD *)(v19 + 24) = *(_OWORD *)(v20 + 16);
        *(_QWORD *)(v20 + 16) = 0LL;
        *(_QWORD *)(v20 + 24) = 7LL;
        *(_WORD *)v20 = 0;
        *((_QWORD *)v19 + 5) = v21;
        std::wstring::_Tidy_deallocate(v20);
      }
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::SignatureRequest *,Microsoft::Diagnostics::SignatureRequest *,std::allocator<Microsoft::Diagnostics::SignatureRequest>>(
        *a1,
        a1[1],
        v18);
    }
    catch ( ... )
    {
      std::wstring::_Tidy_deallocate((__int64)&v22[48 * v23 + 8]);
      std::_Deallocate(v22, v16, 0x30uLL);
      throw;
    }
    return (_UNKNOWN **)std::vector<Microsoft::Diagnostics::SignatureRequest>::_Change_array(a1, v18, v13, v16);
  }
  else
  {
    if ( v9 )
    {
      v10 = std::wstring::wstring((__int64)v24);
      v11 = *a4;
      *(_BYTE *)v9 = *a2;
      *(_QWORD *)(v9 + 24) = 0LL;
      *(_QWORD *)(v9 + 32) = 0LL;
      *(_OWORD *)(v9 + 8) = *(_OWORD *)v10;
      *(_OWORD *)(v9 + 24) = *(_OWORD *)(v10 + 16);
      *(_QWORD *)(v10 + 16) = 0LL;
      *(_QWORD *)(v10 + 24) = 7LL;
      *(_WORD *)v10 = 0;
      *(_QWORD *)(v9 + 40) = v11;
      result = (_UNKNOWN **)std::wstring::_Tidy_deallocate(v10);
    }
    a1[1] += 48LL;
  }
  return result;
}
