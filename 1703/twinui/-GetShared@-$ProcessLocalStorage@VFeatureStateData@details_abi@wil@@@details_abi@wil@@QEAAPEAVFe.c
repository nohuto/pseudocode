/*
 * XREFs of ?GetShared@?$ProcessLocalStorage@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAPEAVFeatureStateData@23@XZ @ 0x1800328AC
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18004D0E0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ @ 0x18018902C (-EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ.c)
 * Callees:
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180032904 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 */

wil::details_abi::FeatureStateData *__fastcall wil::details_abi::ProcessLocalStorage<wil::details_abi::FeatureStateData>::GetShared(
        wil::details_abi::ProcessLocalStorage<wil::details_abi::FeatureStateData> *this)
{
  __int64 v1; // rbx
  const char *m_staticNameWithVersion; // rcx
  wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *m_data; // rax
  wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *localTemp; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  if ( !this->m_data )
  {
    m_staticNameWithVersion = this->m_staticNameWithVersion;
    localTemp = 0LL;
    if ( wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
           m_staticNameWithVersion,
           &localTemp) >= 0
      && !this->m_data )
    {
      this->m_data = localTemp;
    }
  }
  m_data = this->m_data;
  if ( m_data )
    return &m_data->m_data;
  return (wil::details_abi::FeatureStateData *)v1;
}
