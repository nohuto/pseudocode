/*
 * XREFs of ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180053398
 * Callers:
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@@Z @ 0x180051870 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInforma.c)
 * Callees:
 *     ??$emplace_back@AEBU_GUID@@IAEB_K@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEBU_GUID@@$$QEAIAEB_K@Z @ 0x180053684 (--$emplace_back@AEBU_GUID@@IAEB_K@-$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@.c)
 *     ?_Reallocate_exactly@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x18005375C (-_Reallocate_exactly@-$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V-$allocator@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProviderStats(
        PSRWLOCK SRWLock,
        _QWORD *a2)
{
  unsigned __int64 Ptr; // rdx
  __int64 *v5; // rsi
  __int64 *v6; // rbx
  __int64 v7; // rax
  int v8; // eax
  __int64 *v9; // rax
  __int64 *i; // rax
  __int64 result; // rax
  __int64 v12; // [rsp+20h] [rbp-28h]
  int v13; // [rsp+50h] [rbp+8h] BYREF
  PSRWLOCK v14; // [rsp+58h] [rbp+10h]

  v12 = -2LL;
  try
  {
    a2[1] = *a2;
    Ptr = (unsigned __int64)SRWLock[2].Ptr;
    if ( Ptr > (__int64)(a2[2] - *a2) >> 5 )
    {
      if ( Ptr > 0x7FFFFFFFFFFFFFFLL )
        std::_Xlength_error("vector<T> too long");
      std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Reallocate_exactly(a2);
    }
    v14 = SRWLock;
    AcquireSRWLockExclusive(SRWLock);
    v5 = (__int64 *)SRWLock[1].Ptr;
    v6 = (__int64 *)*v5;
    while ( v6 != v5 )
    {
      v7 = v6[6];
      if ( v7 )
      {
        if ( !*(_QWORD *)v7 || *(_QWORD *)v7 == -96LL )
          v8 = 0;
        else
          v8 = *(_DWORD *)(*(_QWORD *)v7 + 120LL);
        v13 = v8;
        std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::emplace_back<_GUID const &,unsigned int,unsigned __int64 const &>(
          a2,
          v6 + 4,
          &v13,
          v6 + 7,
          v12);
      }
      if ( !*((_BYTE *)v6 + 25) )
      {
        v9 = (__int64 *)v6[2];
        if ( *((_BYTE *)v9 + 25) )
        {
          for ( i = (__int64 *)v6[1]; !*((_BYTE *)i + 25) && v6 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v6 = i;
          v6 = i;
        }
        else
        {
          do
          {
            v6 = v9;
            v9 = (__int64 *)*v9;
          }
          while ( !*((_BYTE *)v9 + 25) );
        }
      }
    }
    ReleaseSRWLockExclusive(SRWLock);
    result = 0LL;
  }
  catch ( std::bad_alloc )
  {
    return 2147942414LL;
  }
  return result;
}
