/*
 * XREFs of ?_GetNextSubCommand@CCopyMoveToEnumeration@@AEAAJPEAPEAUIExplorerCommand@@@Z @ 0x180430BFC
 * Callers:
 *     ?Next@CCopyMoveToEnumeration@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x18042FF80 (-Next@CCopyMoveToEnumeration@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_GetFrequentDestination@CCopyMoveToEnumeration@@AEAAJIPEAPEAUIExplorerCommand@@@Z @ 0x180430A7C (-_GetFrequentDestination@CCopyMoveToEnumeration@@AEAAJIPEAPEAUIExplorerCommand@@@Z.c)
 *     ?_GetKnownFolderDestination@CCopyMoveToEnumeration@@AEAAJIPEAPEAUIExplorerCommand@@@Z @ 0x180430B54 (-_GetKnownFolderDestination@CCopyMoveToEnumeration@@AEAAJIPEAPEAUIExplorerCommand@@@Z.c)
 */

__int64 __fastcall CCopyMoveToEnumeration::_GetNextSubCommand(
        CCopyMoveToEnumeration *this,
        struct IExplorerCommand **a2)
{
  __int64 v3; // rcx
  __int64 result; // rax
  unsigned int v6; // ecx
  unsigned int v7; // edx
  unsigned int v8; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 4);
  if ( v3 )
    result = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 24LL))(v3, &v8);
  else
    result = 2147500037LL;
  if ( (int)result >= 0 )
  {
    v6 = v8;
    result = 2147500037LL;
    if ( *((_DWORD *)this + 12) >= v8 )
    {
LABEL_11:
      result = CCopyMoveToEnumeration::_GetKnownFolderDestination(this, *((_DWORD *)this + 12) - v6, a2);
      ++*((_DWORD *)this + 12);
    }
    else
    {
      while ( (int)result < 0 )
      {
        v7 = *((_DWORD *)this + 12);
        if ( v7 < v6 )
        {
          result = CCopyMoveToEnumeration::_GetFrequentDestination(this, v7, a2);
          v6 = v8;
        }
        if ( ++*((_DWORD *)this + 12) >= v6 )
        {
          if ( (int)result >= 0 )
            return result;
          goto LABEL_11;
        }
      }
    }
  }
  return result;
}
