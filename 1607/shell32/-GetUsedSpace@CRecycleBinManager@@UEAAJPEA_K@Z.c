/*
 * XREFs of ?GetUsedSpace@CRecycleBinManager@@UEAAJPEA_K@Z @ 0x1803C0C10
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x1800AEDE8 (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager::GetUsedSpace(HDPA *this, unsigned __int64 *a2)
{
  __int64 result; // rax
  INT_PTR i; // rbx
  _DWORD *v6; // rax
  PVOID Ptr; // rax
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  result = CRecycleBinManager::_InitializeAllBins((CRecycleBinManager *)this);
  if ( (int)result >= 0 )
  {
    for ( i = 0LL; ; ++i )
    {
      v6 = this[8];
      if ( v6 )
        LODWORD(v6) = *v6;
      if ( i >= (int)v6 )
        break;
      Ptr = g_pfn_DPA_GetPtr(this[8], i);
      if ( (*(int (__fastcall **)(PVOID, __int64 *))(*(_QWORD *)Ptr + 48LL))(Ptr, &v8) >= 0 )
        *a2 += v8;
    }
    return 0LL;
  }
  return result;
}
