/*
 * XREFs of ?_GetNextSubCommand@CCopyMoveToEnumeration@@AEAAJPEAPEAUIExplorerCommand@@@Z @ 0x1804B6FD0
 * Callers:
 *     ?Next@CCopyMoveToEnumeration@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x1804B6790 (-Next@CCopyMoveToEnumeration@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetFrequentDestination@CCopyMoveToEnumeration@@AEAAJIPEAPEAUIExplorerCommand@@@Z @ 0x1804B6E68 (-_GetFrequentDestination@CCopyMoveToEnumeration@@AEAAJIPEAPEAUIExplorerCommand@@@Z.c)
 *     ?_GetKnownFolderDestination@CCopyMoveToEnumeration@@AEAAJIPEAPEAUIExplorerCommand@@@Z @ 0x1804B6F20 (-_GetKnownFolderDestination@CCopyMoveToEnumeration@@AEAAJIPEAPEAUIExplorerCommand@@@Z.c)
 *     ?GetCount@CAutoDestItemsList@@QEAAJPEAI@Z @ 0x180579DE0 (-GetCount@CAutoDestItemsList@@QEAAJPEAI@Z.c)
 */

int __fastcall CCopyMoveToEnumeration::_GetNextSubCommand(CCopyMoveToEnumeration *this, struct IExplorerCommand **a2)
{
  int result; // eax
  unsigned int v5; // ecx
  unsigned int v6; // edx
  unsigned int v7; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  result = CAutoDestItemsList::GetCount((CCopyMoveToEnumeration *)((char *)this + 16), &v7);
  if ( result >= 0 )
  {
    v5 = v7;
    result = -2147467259;
    if ( *((_DWORD *)this + 12) >= v7 )
    {
LABEL_8:
      result = CCopyMoveToEnumeration::_GetKnownFolderDestination(this, *((_DWORD *)this + 12) - v5, a2);
      ++*((_DWORD *)this + 12);
    }
    else
    {
      while ( result < 0 )
      {
        v6 = *((_DWORD *)this + 12);
        if ( v6 < v5 )
        {
          result = CCopyMoveToEnumeration::_GetFrequentDestination(this, v6, a2);
          v5 = v7;
        }
        if ( ++*((_DWORD *)this + 12) >= v5 )
        {
          if ( result >= 0 )
            return result;
          goto LABEL_8;
        }
      }
    }
  }
  return result;
}
