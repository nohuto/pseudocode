/*
 * XREFs of ?s_GetTaskPoolThreadData@ComTaskPool@Internal@Windows@@CAPEAUSTaskPoolThreadData@123@XZ @ 0x18029C44C
 * Callers:
 *     ?s_RunNested@ComTaskPool@Internal@Windows@@CA_NW4TaskApartment@23@W4TaskOptions@23@@Z @ 0x18029C480 (-s_RunNested@ComTaskPool@Internal@Windows@@CA_NW4TaskApartment@23@W4TaskOptions@23@@Z.c)
 *     ?_IssueOplockRequest@COplockProvider@@AEAAJXZ @ 0x180519534 (-_IssueOplockRequest@COplockProvider@@AEAAJXZ.c)
 * Callees:
 *     ?s_GetTaskPoolTlsSlot@ComTaskPool@Internal@Windows@@CAJPEAK@Z @ 0x1800D4B3C (-s_GetTaskPoolTlsSlot@ComTaskPool@Internal@Windows@@CAJPEAK@Z.c)
 */

struct Windows::Internal::ComTaskPool::STaskPoolThreadData *Windows::Internal::ComTaskPool::s_GetTaskPoolThreadData(
        void)
{
  __int64 v0; // rbx
  DWORD dwTlsIndex; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0LL;
  if ( (int)Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot(&dwTlsIndex) >= 0 )
    return (struct Windows::Internal::ComTaskPool::STaskPoolThreadData *)TlsGetValue(dwTlsIndex);
  return (struct Windows::Internal::ComTaskPool::STaskPoolThreadData *)v0;
}
