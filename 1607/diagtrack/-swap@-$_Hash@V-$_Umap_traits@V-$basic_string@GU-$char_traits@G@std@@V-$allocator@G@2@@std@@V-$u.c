/*
 * XREFs of ?swap@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveHashPredicate@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@456@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAAXAEAV12@@Z @ 0x180036088
 * Callers:
 *     ?RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180034F70 (-RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>,0>>::swap(
        int *a1,
        int *a2)
{
  __int64 *v4; // r11
  int v5; // eax
  __int64 *v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 *v9; // rdx
  __int64 *v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 result; // rax
  __int64 v16; // rcx

  if ( a1 != a2 )
  {
    v4 = (__int64 *)(a1 + 2);
    v5 = *a1;
    *a1 = *a2;
    v6 = (__int64 *)(a2 + 2);
    *a2 = v5;
    if ( a1 + 2 != a2 + 2 )
    {
      v7 = *v4;
      *v4 = *v6;
      *v6 = v7;
      v8 = *((_QWORD *)a1 + 2);
      v4[1] = v6[1];
      v6[1] = v8;
    }
    v9 = (__int64 *)(a2 + 6);
    v10 = (__int64 *)(a1 + 6);
    if ( a1 + 6 != a2 + 6 )
    {
      v11 = *v10;
      *v10 = *v9;
      *v9 = v11;
      v12 = *((_QWORD *)a1 + 4);
      *((_QWORD *)a1 + 4) = *((_QWORD *)a2 + 4);
      *((_QWORD *)a2 + 4) = v12;
      v13 = *((_QWORD *)a1 + 5);
      *((_QWORD *)a1 + 5) = *((_QWORD *)a2 + 5);
      *((_QWORD *)a2 + 5) = v13;
    }
    v14 = *((_QWORD *)a1 + 6);
    *((_QWORD *)a1 + 6) = *((_QWORD *)a2 + 6);
    *((_QWORD *)a2 + 6) = v14;
    result = *((_QWORD *)a2 + 7);
    v16 = *((_QWORD *)a1 + 7);
    *((_QWORD *)a1 + 7) = result;
    *((_QWORD *)a2 + 7) = v16;
  }
  return result;
}
