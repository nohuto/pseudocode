/*
 * XREFs of ?_InitRecycleBin@CBitBucket@@AEAAJXZ @ 0x18007F660
 * Callers:
 *     ?CreateInstance@CBitBucket@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18007F5CC (-CreateInstance@CBitBucket@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Refresh@CRecycleBinManager@@UEAAJXZ @ 0x1800AF060 (-Refresh@CRecycleBinManager@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBitBucket::_InitRecycleBin(void **this)
{
  HRESULT Instance; // ebx
  CRecycleBinManager **v2; // rdi
  void (*v3)(void); // rax

  Instance = 0;
  v2 = (CRecycleBinManager **)(this + 18);
  if ( !this[18] )
  {
    Instance = SHCoCreateInstance(
                 0LL,
                 &CLSID_RecycleBinManager,
                 0LL,
                 &GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc,
                 this + 18);
    if ( Instance >= 0 )
    {
      v3 = *(void (**)(void))(*(_QWORD *)*v2 + 168LL);
      if ( (char *)v3 == (char *)CRecycleBinManager::Refresh )
        CRecycleBinManager::Refresh(*v2);
      else
        v3();
    }
  }
  return (unsigned int)Instance;
}
