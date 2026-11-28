/*
 * XREFs of ?GetEventStoreSize@CRingBufferEventStore@Diagnostics@Microsoft@@SAKXZ @ 0x1800875AC
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x180060570 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 */

__int64 Microsoft::Diagnostics::CRingBufferEventStore::GetEventStoreSize(void)
{
  int v0; // edx
  __int64 result; // rax
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
              L"%DiagtrackRegistryRoot%",
              (const WCHAR *)L"EventStoreSizeMb",
              &v2) >= 0 )
    return v2 << 20;
  v0 = *(_DWORD *)(*(_QWORD *)*(&xmmword_180176D10 + 1) + 32LL);
  if ( !v0 )
    return 0x2000000LL;
  result = 0x4000000LL;
  if ( v0 != 1 )
    return 0x2000000LL;
  return result;
}
