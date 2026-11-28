/*
 * XREFs of ?GetItemCount@CRecycleBinManager@@UEAAJPEA_K@Z @ 0x180372F80
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x1800B0050 (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinManager::GetItemCount(HDPA *this, unsigned __int64 *a2)
{
  __int64 result; // rax
  INT_PTR i; // rsi
  _DWORD *v6; // rax
  PVOID Ptr; // rdi
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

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
      if ( (*(int (__fastcall **)(PVOID, __int64 *))(*(_QWORD *)Ptr + 40LL))(Ptr, &v8) >= 0 )
        *a2 += v8;
    }
    return 0LL;
  }
  return result;
}
