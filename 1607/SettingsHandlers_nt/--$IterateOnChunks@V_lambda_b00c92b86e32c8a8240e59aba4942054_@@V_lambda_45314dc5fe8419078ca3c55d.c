/*
 * XREFs of ??$IterateOnChunks@V_lambda_b00c92b86e32c8a8240e59aba4942054_@@V_lambda_45314dc5fe8419078ca3c55db2b015ca_@@@?$NaiveSplitView@PEAUHSTRING__@@IU?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@AEAAJV_lambda_b00c92b86e32c8a8240e59aba4942054_@@V_lambda_45314dc5fe8419078ca3c55db2b015ca_@@@Z @ 0x1800E20AC
 * Callers:
 *     ?HasKey@?$NaiveSplitView@PEAUHSTRING__@@IU?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x1800E4FF0 (-HasKey@-$NaiveSplitView@PEAUHSTRING__@@IU-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Co.c)
 * Callees:
 *     ?Force@?$NaiveSplitView@PEAUHSTRING__@@IU?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@AEAAJXZ @ 0x1800E4188 (-Force@-$NaiveSplitView@PEAUHSTRING__@@IU-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Col.c)
 *     ?HasKey@ChunkView@?$NaiveSplitView@PEAUHSTRING__@@IU?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x1800E5050 (-HasKey@ChunkView@-$NaiveSplitView@PEAUHSTRING__@@IU-$DefaultEqualityPredicate@PEAUHSTRING__@@@I.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::NaiveSplitView<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<unsigned int>,Windows::Foundation::Collections::Internal::DefaultHashMapOptions<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>::IterateOnChunks<_lambda_b00c92b86e32c8a8240e59aba4942054_,_lambda_45314dc5fe8419078ca3c55db2b015ca_>(
        __int64 a1,
        _QWORD **a2)
{
  bool v2; // di
  __int64 v4; // r8
  int HasKey; // eax

  v2 = 0;
  v4 = 0LL;
  while ( !v2 )
  {
    if ( !a1 || !*(_DWORD *)(a1 + 72) )
    {
      LODWORD(v4) = 0;
      return (unsigned int)v4;
    }
    LODWORD(v4) = Windows::Foundation::Collections::Internal::NaiveSplitView<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<unsigned int>,Windows::Foundation::Collections::Internal::DefaultHashMapOptions<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>::Force(
                    a1,
                    a2,
                    v4);
    if ( (int)v4 < 0 )
      return (unsigned int)v4;
    HasKey = Windows::Foundation::Collections::Internal::NaiveSplitView<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<unsigned int>,Windows::Foundation::Collections::Internal::DefaultHashMapOptions<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>::ChunkView::HasKey(
               *(_QWORD *)(a1 + 48),
               **a2,
               *a2[1]);
    v4 = (unsigned int)HasKey;
    if ( HasKey < 0 )
      return (unsigned int)v4;
    v2 = *(_BYTE *)*a2[1] != 0;
    a1 = *(_QWORD *)(a1 + 56);
  }
  return (unsigned int)v4;
}
