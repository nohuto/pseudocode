/*
 * XREFs of ??$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SAJPEAUIUnknown@@PEAPEAV0@@Z @ 0x1804BA370
 * Callers:
 *     ?RuntimeClassInitialize@CProximityShareOperation@@QEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1804BAA00 (-RuntimeClassInitialize@CProximityShareOperation@@QEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180027B88 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180028FD4 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ??0CAgileObjectContainer@@IEAA@PEAUIUnknown@@K@Z @ 0x1800B8318 (--0CAgileObjectContainer@@IEAA@PEAUIUnknown@@K@Z.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x1800B8394 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     ?Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z @ 0x1800B83C0 (-Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAgileObjectContainer::CreateInstance<IUnknown>(
        IUnknown *pInterface,
        CAgileObjectContainer **ppContainer)
{
  signed int CurrentApartmentId; // ebx
  CAgileObjectContainer *v5; // rax
  CAgileObjectContainer *v6; // rax
  CAgileObjectContainer *v7; // rdi
  __int64 v8; // rdx
  unsigned int dwApartmentId; // [rsp+38h] [rbp+10h] BYREF

  *ppContainer = 0LL;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&dwApartmentId);
  if ( CurrentApartmentId >= 0 )
  {
    v5 = (CAgileObjectContainer *)operator new(0x28uLL, &std::nothrow);
    if ( v5 )
    {
      CAgileObjectContainer::CAgileObjectContainer(v5, pInterface, dwApartmentId);
      v7 = v6;
    }
    else
    {
      v7 = 0LL;
    }
    CurrentApartmentId = v7 == 0LL ? 0x8007000E : 0;
    if ( v7 )
    {
      CurrentApartmentId = GlobalInterfaceTable::Marshal(
                             pInterface,
                             &GUID_00000000_0000_0000_c000_000000000046,
                             &v7->_cookie);
      if ( CurrentApartmentId >= 0 )
      {
        CurrentApartmentId = AgileGitPtr::Initialize(
                               &v7->_gitPtr,
                               v8,
                               &GUID_00000000_0000_0000_c000_000000000046,
                               pInterface);
        if ( CurrentApartmentId >= 0 )
        {
          *ppContainer = v7;
          _InterlockedIncrement(&v7->_cRef);
        }
      }
      CAgileObjectContainer::Release(v7);
    }
  }
  return (unsigned int)CurrentApartmentId;
}
