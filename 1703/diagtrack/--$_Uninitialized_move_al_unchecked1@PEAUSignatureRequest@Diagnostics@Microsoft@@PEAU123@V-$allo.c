/*
 * XREFs of ??$_Uninitialized_move_al_unchecked1@PEAUSignatureRequest@Diagnostics@Microsoft@@PEAU123@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@YAPEAUSignatureRequest@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1800D972C
 * Callers:
 *     ??$emplace_back@AEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_K@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEA_K@Z @ 0x1800D97C8 (--$emplace_back@AEA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEA_K@-$ve.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::_Uninitialized_move_al_unchecked1<Microsoft::Diagnostics::SignatureRequest *,Microsoft::Diagnostics::SignatureRequest *,std::allocator<Microsoft::Diagnostics::SignatureRequest>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rdi
  __int64 v7; // [rsp+50h] [rbp+18h]

  v7 = a3;
  v3 = a3;
  v5 = a1;
  try
  {
    if ( a1 != a2 )
    {
      do
      {
        if ( v3 )
        {
          *(_BYTE *)v3 = *(_BYTE *)v5;
          std::wstring::wstring((_QWORD *)(v3 + 8), (_QWORD *)(v5 + 8));
          *(_QWORD *)(v3 + 40) = *(_QWORD *)(v5 + 40);
        }
        v3 += 48LL;
        v7 = v3;
        v5 += 48LL;
      }
      while ( v5 != a2 );
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::SignatureRequest>,Microsoft::Diagnostics::SignatureRequest *>(
      a3,
      v7);
    throw;
  }
  return v3;
}
