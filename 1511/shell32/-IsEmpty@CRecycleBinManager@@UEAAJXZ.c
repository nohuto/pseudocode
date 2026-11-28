/*
 * XREFs of ?IsEmpty@CRecycleBinManager@@UEAAJXZ @ 0x1800B0570
 * Callers:
 *     ?SuspendUpdating@CRecycleBinManager@@UEAAJH@Z @ 0x1803737E0 (-SuspendUpdating@CRecycleBinManager@@UEAAJH@Z.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x180373900 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 * Callees:
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x1800B0050 (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 *     ?IsEmpty@CRecycleBinBase@@UEAAJXZ @ 0x1800B0B10 (-IsEmpty@CRecycleBinBase@@UEAAJXZ.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CRecycleBinManager::IsEmpty(HDPA *this)
{
  int v2; // ebx
  INT_PTR i; // rdi
  _DWORD *v4; // rax
  CRecycleBinBase *Ptr; // r14
  __int64 (__fastcall *v6)(CRecycleBinBase *__hidden); // rbp
  int IsEmpty; // eax

  v2 = CRecycleBinManager::_InitializeAllBins((CRecycleBinManager *)this);
  if ( v2 >= 0 )
  {
    v2 = 0;
    for ( i = 0LL; ; ++i )
    {
      v4 = this[8];
      if ( v4 )
        LODWORD(v4) = *v4;
      if ( i >= (int)v4 )
        break;
      Ptr = (CRecycleBinBase *)g_pfn_DPA_GetPtr(this[8], i);
      v6 = *(__int64 (__fastcall **)(CRecycleBinBase *__hidden))(*(_QWORD *)Ptr + 56LL);
      if ( v6 == CRecycleBinBase::IsEmpty )
        IsEmpty = CRecycleBinBase::IsEmpty(Ptr);
      else
        IsEmpty = v6(Ptr);
      if ( IsEmpty == 1 )
        return 1;
    }
  }
  return (unsigned int)v2;
}
