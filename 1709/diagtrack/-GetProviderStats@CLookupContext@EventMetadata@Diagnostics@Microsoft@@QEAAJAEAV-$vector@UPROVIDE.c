/*
 * XREFs of ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180155E68
 * Callers:
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@PEAW4EtwDecodingFailureSite@23@@Z @ 0x1801AE08C (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 * Callees:
 *     ??$emplace_back@AEBU_GUID@@IAEB_K@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEBU_GUID@@$$QEAIAEB_K@Z @ 0x18015546C (--$emplace_back@AEBU_GUID@@IAEB_K@-$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@.c)
 *     ?_Reallocate_exactly@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1801564FC (-_Reallocate_exactly@-$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V-$allocator@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProviderStats(
        PSRWLOCK SRWLock,
        _QWORD *a2)
{
  unsigned __int64 Ptr; // rdx
  __int64 *v5; // r14
  __int64 *v6; // rbx
  __int64 v7; // rax
  unsigned int v8; // eax
  __int64 *v9; // rax
  __int64 *i; // rax
  __int64 result; // rax
  unsigned int v12; // [rsp+50h] [rbp+8h] BYREF
  PSRWLOCK v13; // [rsp+58h] [rbp+10h]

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
    v13 = SRWLock;
    AcquireSRWLockExclusive(SRWLock);
    v5 = (__int64 *)SRWLock[1].Ptr;
    v6 = (__int64 *)*v5;
    while ( v6 != v5 )
    {
      v7 = v6[6];
      if ( v7 )
      {
        if ( !*(_QWORD *)v7 || *(_QWORD *)v7 == -112LL )
          v8 = 0;
        else
          v8 = *(_DWORD *)(*(_QWORD *)v7 + 136LL);
        v12 = v8;
        std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::emplace_back<_GUID const &,unsigned int,unsigned __int64 const &>(
          (__int64)a2,
          (_OWORD *)v6 + 2,
          &v12,
          v6 + 7);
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
