/*
 * XREFs of ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800435DC
 * Callers:
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@@Z @ 0x180041F10 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInforma.c)
 * Callees:
 *     ?_Reallocate@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1800436BC (-_Reallocate@-$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V-$allocator@UPROVIDE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProviderStats(
        PSRWLOCK SRWLock,
        _QWORD *a2)
{
  unsigned __int64 Ptr; // rdx
  __int64 *v5; // rsi
  __int64 *v6; // rbx
  __int64 *v7; // rax
  __int64 *v8; // rax
  __int64 *i; // rax
  __int64 result; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  int v13; // r15d
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax

  try
  {
    a2[1] = *a2;
    Ptr = (unsigned __int64)SRWLock[2].Ptr;
    if ( (__int64)(a2[2] - *a2) >> 5 < Ptr )
    {
      if ( Ptr > 0x7FFFFFFFFFFFFFFLL )
        std::_Xlength_error("vector<T> too long");
      std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Reallocate(a2);
    }
    AcquireSRWLockExclusive(SRWLock);
    v5 = (__int64 *)SRWLock[1].Ptr;
    v6 = (__int64 *)*v5;
    while ( v6 != v5 )
    {
      v7 = (__int64 *)v6[6];
      if ( v7 )
      {
        v11 = *v7;
        if ( v11 && (v12 = v11 + 96) != 0 )
          v13 = *(_DWORD *)(v12 + 24);
        else
          v13 = 0;
        v14 = a2[1];
        v15 = a2[2];
        if ( v14 == v15 && !((v15 - v14) >> 5) )
        {
          if ( (v14 - *a2) >> 5 == 0x7FFFFFFFFFFFFFFLL )
            std::_Xlength_error("vector<T> too long");
          std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Reallocate(a2);
        }
        v16 = a2[1];
        if ( v16 )
        {
          v17 = v6[7];
          *(_OWORD *)v16 = *((_OWORD *)v6 + 2);
          *(_DWORD *)(v16 + 16) = v13;
          *(_QWORD *)(v16 + 24) = v17;
        }
        a2[1] += 32LL;
      }
      if ( !*((_BYTE *)v6 + 25) )
      {
        v8 = (__int64 *)v6[2];
        if ( *((_BYTE *)v8 + 25) )
        {
          for ( i = (__int64 *)v6[1]; !*((_BYTE *)i + 25) && v6 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v6 = i;
          v6 = i;
        }
        else
        {
          do
          {
            v6 = v8;
            v8 = (__int64 *)*v8;
          }
          while ( !*((_BYTE *)v8 + 25) );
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
