/*
 * XREFs of ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18006FCD0
 * Callers:
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInformationPackage@23@@Z @ 0x180049AB0 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInforma.c)
 * Callees:
 *     ?_Reallocate@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18006FE14 (-_Reallocate@-$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V-$allocator@UPROVIDE.c)
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProviderStats(
        PSRWLOCK SRWLock,
        __int64 *a2)
{
  __int64 v4; // rax
  unsigned __int64 Ptr; // rdx
  __int64 *v6; // rsi
  __int64 *v7; // rbx
  __int64 v8; // rax
  __int64 *v9; // rax
  __int64 *i; // rax
  int v11; // r15d
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 result; // rax

  try
  {
    v4 = *a2;
    a2[1] = *a2;
    Ptr = (unsigned __int64)SRWLock[2].Ptr;
    if ( (a2[2] - v4) >> 5 < Ptr )
    {
      if ( Ptr > 0x7FFFFFFFFFFFFFFLL )
        JsonThrowLengthError("vector<T> too long");
      std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Reallocate(a2);
    }
    AcquireSRWLockExclusive(SRWLock);
    v6 = (__int64 *)SRWLock[1].Ptr;
    v7 = (__int64 *)*v6;
    while ( v7 != v6 )
    {
      v8 = v7[6];
      if ( v8 )
      {
        if ( !*(_QWORD *)v8 || *(_QWORD *)v8 == -96LL )
          v11 = 0;
        else
          v11 = *(_DWORD *)(*(_QWORD *)v8 + 120LL);
        v12 = a2[1];
        v13 = a2[2];
        if ( v12 == v13 && !((v13 - v12) >> 5) )
        {
          if ( (v12 - *a2) >> 5 == 0x7FFFFFFFFFFFFFFLL )
            JsonThrowLengthError("vector<T> too long");
          std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Reallocate(a2);
        }
        v14 = a2[1];
        if ( v14 )
        {
          v15 = v7[7];
          *(_OWORD *)v14 = *((_OWORD *)v7 + 2);
          *(_DWORD *)(v14 + 16) = v11;
          *(_QWORD *)(v14 + 24) = v15;
        }
        a2[1] += 32LL;
      }
      if ( !*((_BYTE *)v7 + 25) )
      {
        v9 = (__int64 *)v7[2];
        if ( *((_BYTE *)v9 + 25) )
        {
          for ( i = (__int64 *)v7[1]; !*((_BYTE *)i + 25) && v7 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v7 = i;
          v7 = i;
        }
        else
        {
          do
          {
            v7 = v9;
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
