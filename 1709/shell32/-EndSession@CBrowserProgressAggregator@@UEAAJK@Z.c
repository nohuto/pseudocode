/*
 * XREFs of ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x180066960
 * Callers:
 *     <none>
 * Callees:
 *     ?RevokeFromGIT@@YAXK@Z @ 0x180064DF4 (-RevokeFromGIT@@YAXK@Z.c)
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x180065838 (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ @ 0x180065A10 (-Release@CBrowserProgressAggregatorConnector@@UEAAKXZ.c)
 *     ?IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z @ 0x180066B2C (-IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z.c)
 *     ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ @ 0x180066B6C (-_ResetInform@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ?_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ @ 0x180066C00 (-_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x18007A5F0 (DSA_DeleteItem.c)
 */

__int64 __fastcall CBrowserProgressAggregator::EndSession(CBrowserProgressAggregator *this, unsigned int a2)
{
  int IsCurrentSession; // ebp
  BOOL v5; // ebx
  CBrowserProgressAggregatorConnector **ItemPtr; // rax
  _DWORD *v7; // rax
  CBrowserProgressAggregatorConnector **v9; // rax
  int v10; // [rsp+48h] [rbp+10h] BYREF

  IsCurrentSession = -2147467259;
  if ( a2 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
    IsCurrentSession = CBrowserProgressAggregator::IsCurrentSession(this, a2, &v10);
    if ( IsCurrentSession >= 0 )
    {
      v5 = v10 == 0;
      ItemPtr = (CBrowserProgressAggregatorConnector **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 20), v5);
      CBrowserProgressAggregatorConnector::Release(*ItemPtr);
      RevokeFromGIT(a2);
      g_pfn_DSA_DeleteItem(*((HDSA *)this + 20), v5);
      if ( v10 )
      {
        CBrowserProgressAggregator::_ResetProgressOnSessionChange(this);
        CBrowserProgressAggregator::_ResetInform(this);
        v7 = (_DWORD *)*((_QWORD *)this + 20);
        if ( v7 )
          LODWORD(v7) = *v7;
        if ( (int)v7 > 0 )
        {
          v9 = (CBrowserProgressAggregatorConnector **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 20), 0);
          CBrowserProgressAggregatorConnector::Activate(*v9);
        }
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  }
  return (unsigned int)IsCurrentSession;
}
