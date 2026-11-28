/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@PEAU123@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUploadWorkDefinition@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1800D0A8C
 * Callers:
 *     ??$emplace_back@AEAW4TriggerLatency@@@?$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEAW4TriggerLatency@@@Z @ 0x18004DFCC (--$emplace_back@AEAW4TriggerLatency@@@-$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V-$a.c)
 *     ??$emplace_back@AEAEEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEAE$$QEAEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800D0E2C (--$emplace_back@AEAEEAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::UploadWorkDefinition *,Microsoft::Diagnostics::UploadWorkDefinition *,std::allocator<Microsoft::Diagnostics::UploadWorkDefinition>>(
        _QWORD *a1,
        _QWORD *a2,
        _BYTE *a3)
{
  _QWORD *v3; // r9
  _QWORD *v4; // rcx
  __int64 v6; // [rsp+50h] [rbp+18h]
  __int64 v7; // [rsp+58h] [rbp+20h]

  v6 = (__int64)a3;
  v7 = (__int64)a3;
  try
  {
    if ( a1 != a2 )
    {
      v3 = a3 + 32;
      v4 = a1 + 4;
      do
      {
        if ( a3 )
        {
          *a3 = *((_BYTE *)v4 - 32);
          *((_BYTE *)v3 - 31) = *((_BYTE *)v4 - 31);
          *(v3 - 1) = 0LL;
          *v3 = 0LL;
          *(_OWORD *)(v3 - 3) = *(_OWORD *)(v4 - 3);
          *(_OWORD *)(v3 - 1) = *(_OWORD *)(v4 - 1);
          *(v4 - 1) = 0LL;
          *v4 = 7LL;
          *((_WORD *)v4 - 12) = 0;
        }
        a3 += 40;
        v6 = (__int64)a3;
        v3 += 5;
        v4 += 5;
      }
      while ( v4 - 4 != a2 );
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioPathTuple>,Microsoft::Diagnostics::ScenarioPathTuple *>(
      v7,
      v6);
    throw;
  }
  return a3;
}
