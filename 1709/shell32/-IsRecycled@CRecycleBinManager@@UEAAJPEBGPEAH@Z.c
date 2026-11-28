/*
 * XREFs of ?IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z @ 0x1800A7F00
 * Callers:
 *     ?IsPathUnderRecycleBin@@YAJPEAUIRecycleBinManager@@PEBGPEAH@Z @ 0x1800A92C4 (-IsPathUnderRecycleBin@@YAJPEAUIRecycleBinManager@@PEBGPEAH@Z.c)
 * Callees:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x1800A7330 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?Release@CRecycleBinBase@@UEAAKXZ @ 0x1800A87D0 (-Release@CRecycleBinBase@@UEAAKXZ.c)
 *     ?IsRecycled@CRecycleBinBase@@UEAAJPEBGPEAH@Z @ 0x1800A8C50 (-IsRecycled@CRecycleBinBase@@UEAAJPEBGPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager::IsRecycled(CRecycleBinManager *this, WCHAR *a2, int *a3)
{
  int v5; // esi
  CRecycleBinBase *v6; // rbx
  int (*v7)(CRecycleBinBase *__hidden, const unsigned __int16 *, int *); // rax
  int IsRecycled; // eax
  unsigned int (__fastcall *v9)(CRecycleBinBase *__hidden); // rax
  CRecycleBinBase *v11; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
    *a3 = 0;
  v5 = CRecycleBinManager::_DiscoverRecycleBin(this, a2, &v11);
  if ( v5 >= 0 )
  {
    v6 = v11;
    v7 = *(int (**)(CRecycleBinBase *__hidden, const unsigned __int16 *, int *))(*(_QWORD *)v11 + 112LL);
    if ( v7 == CRecycleBinBase::IsRecycled )
      IsRecycled = CRecycleBinBase::IsRecycled(v11, a2, a3);
    else
      IsRecycled = ((__int64 (__fastcall *)(CRecycleBinBase *, WCHAR *, int *))v7)(v11, a2, a3);
    v5 = IsRecycled;
    v9 = *(unsigned int (__fastcall **)(CRecycleBinBase *__hidden))(*(_QWORD *)v6 + 16LL);
    if ( v9 == CRecycleBinBase::Release )
      CRecycleBinBase::Release(v6);
    else
      v9(v6);
  }
  return (unsigned int)v5;
}
