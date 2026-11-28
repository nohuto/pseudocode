/*
 * XREFs of ?WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z @ 0x1800AF070
 * Callers:
 *     ?_CanRecycle@CRibbonDeleteCommand@@AEAAJPEAUIShellItemArray@@@Z @ 0x18015D0E0 (-_CanRecycle@CRibbonDeleteCommand@@AEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x1800AE740 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?Release@CRecycleBinBase@@UEAAKXZ @ 0x1800AF590 (-Release@CRecycleBinBase@@UEAAKXZ.c)
 *     ?WillRecycle@CRecycleBinBase@@UEAAJPEBG@Z @ 0x1800AFA30 (-WillRecycle@CRecycleBinBase@@UEAAJPEBG@Z.c)
 *     SHRestricted @ 0x1800FB3A0 (SHRestricted.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager::WillRecycle(CRecycleBinManager *this, const unsigned __int16 *a2)
{
  int v4; // edi
  CRecycleBinBase *v5; // rbx
  __int64 (__fastcall *v6)(CRecycleBinBase *__hidden, const unsigned __int16 *); // rax
  int v7; // eax
  unsigned int (__fastcall *v8)(CRecycleBinBase *__hidden); // rax
  CRecycleBinBase *v10; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2144927690;
  if ( !SHRestricted(REST_BITBUCKNUKEONDELETE) )
  {
    v4 = CRecycleBinManager::_DiscoverRecycleBin(this, a2, &v10);
    if ( v4 >= 0 )
    {
      v5 = v10;
      v6 = *(__int64 (__fastcall **)(CRecycleBinBase *__hidden, const unsigned __int16 *))(*(_QWORD *)v10 + 128LL);
      if ( v6 == CRecycleBinBase::WillRecycle )
        v7 = CRecycleBinBase::WillRecycle(v10, a2);
      else
        v7 = v6(v10, a2);
      v4 = v7;
      v8 = *(unsigned int (__fastcall **)(CRecycleBinBase *__hidden))(*(_QWORD *)v5 + 16LL);
      if ( v8 == CRecycleBinBase::Release )
        CRecycleBinBase::Release(v5);
      else
        v8(v5);
    }
  }
  return (unsigned int)v4;
}
