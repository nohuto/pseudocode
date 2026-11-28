/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAUSignatureRequest@Diagnostics@Microsoft@@PEAU123@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@YAPEAUSignatureRequest@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18005EE3C
 * Callers:
 *     ??$emplace_back@AEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_K@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEA_K@Z @ 0x18005EEEC (--$emplace_back@AEA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEA_K@-$ve.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::SignatureRequest *,Microsoft::Diagnostics::SignatureRequest *,std::allocator<Microsoft::Diagnostics::SignatureRequest>>(
        __int64 a1,
        __int64 a2,
        _BYTE *a3)
{
  _QWORD *v3; // r9
  __int64 v4; // rcx
  __int64 v6; // [rsp+50h] [rbp+18h]
  __int64 v7; // [rsp+58h] [rbp+20h]

  v6 = (__int64)a3;
  v7 = (__int64)a3;
  try
  {
    if ( a1 != a2 )
    {
      v3 = a3 + 32;
      v4 = a1 + 8;
      do
      {
        if ( a3 )
        {
          *a3 = *(_BYTE *)(v4 - 8);
          *(v3 - 1) = 0LL;
          *v3 = 0LL;
          *(_OWORD *)(v3 - 3) = *(_OWORD *)v4;
          *(_OWORD *)(v3 - 1) = *(_OWORD *)(v4 + 16);
          *(_QWORD *)(v4 + 16) = 0LL;
          *(_QWORD *)(v4 + 24) = 7LL;
          *(_WORD *)v4 = 0;
          v3[1] = *(_QWORD *)(v4 + 32);
        }
        a3 += 48;
        v6 = (__int64)a3;
        v3 += 6;
        v4 += 48LL;
      }
      while ( v4 - 8 != a2 );
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::SignatureRequest>,Microsoft::Diagnostics::SignatureRequest *>(
      v7,
      v6);
    throw;
  }
  return a3;
}
