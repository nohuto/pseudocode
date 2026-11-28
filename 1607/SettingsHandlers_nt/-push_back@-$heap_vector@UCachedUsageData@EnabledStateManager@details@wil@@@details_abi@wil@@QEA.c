/*
 * XREFs of ?push_back@?$heap_vector@UCachedUsageData@EnabledStateManager@details@wil@@@details_abi@wil@@QEAAJAEBUCachedUsageData@EnabledStateManager@details@3@@Z @ 0x1800D362C
 * Callers:
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIAEATFeaturePropertyCache@23@@Z @ 0x1800D15B4 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIAEATFeaturePropertyCache@2.c)
 * Callees:
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x18007D2E4 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 */

__int64 __fastcall wil::details_abi::heap_vector<wil::details::EnabledStateManager::CachedUsageData>::push_back(
        wil::details_abi::heap_buffer *a1,
        const void *a2)
{
  unsigned int v4; // ebx
  void *v5; // rcx
  unsigned __int64 v6; // rdx
  rsize_t v7; // rdx

  v4 = 0;
  if ( wil::details_abi::heap_buffer::ensure(a1, 0x10uLL) )
  {
    v5 = (void *)*((_QWORD *)a1 + 1);
    v6 = *((_QWORD *)a1 + 2);
    if ( (unsigned __int64)v5 < v6 )
      v7 = v6 - (_QWORD)v5;
    else
      v7 = 0LL;
    memcpy_s(v5, v7, a2, 0x10uLL);
    *((_QWORD *)a1 + 1) += 16LL;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
