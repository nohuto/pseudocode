/*
 * XREFs of ?InitializePrivilegedOperations@RemoteAppBrokerFactory@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x18007CF70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RemoteAppBrokerFactory::InitializePrivilegedOperations(
        RemoteAppBrokerFactory *this,
        const _GUID *riid,
        IUnknown *pPrivilegedOperations)
{
  __int64 v4; // rax
  unsigned int v5; // ebx
  void **p_dwGITCookie; // rdi
  __int64 v7; // rcx

  v4 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&GUID_7336b357_60d0_4cbd_8e1b_9cde92a8d287.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&GUID_7336b357_60d0_4cbd_8e1b_9cde92a8d287.Data1 )
    v4 = *(_QWORD *)riid->Data4 - *(_QWORD *)GUID_7336b357_60d0_4cbd_8e1b_9cde92a8d287.Data4;
  v5 = 0;
  if ( v4 )
  {
    return (unsigned int)-2147467263;
  }
  else
  {
    p_dwGITCookie = (void **)&this->_dwGITCookie;
    v7 = *(_QWORD *)&this->_dwGITCookie;
    if ( v7 )
    {
      *p_dwGITCookie = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    pPrivilegedOperations->QueryInterface(
      pPrivilegedOperations,
      &GUID_7336b357_60d0_4cbd_8e1b_9cde92a8d287,
      p_dwGITCookie);
  }
  return v5;
}
