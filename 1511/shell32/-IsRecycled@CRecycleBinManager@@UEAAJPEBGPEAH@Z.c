/*
 * XREFs of ?IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z @ 0x180023AD0
 * Callers:
 *     ?IsPathUnderRecycleBin@@YAJPEAUIRecycleBinManager@@PEBGPEAH@Z @ 0x180023640 (-IsPathUnderRecycleBin@@YAJPEAUIRecycleBinManager@@PEBGPEAH@Z.c)
 * Callees:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x1800238F8 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?IsRecycled@CRecycleBinBase@@UEAAJPEBGPEAH@Z @ 0x180023E20 (-IsRecycled@CRecycleBinBase@@UEAAJPEBGPEAH@Z.c)
 *     ?Release@CRecycleBinBase@@UEAAKXZ @ 0x1800B0720 (-Release@CRecycleBinBase@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CRecycleBinManager::IsRecycled(CRecycleBinManager *this, const unsigned __int16 *a2, int *a3)
{
  int v5; // esi
  CRecycleBinBase *v6; // rbx
  int (*v7)(CRecycleBinBase *__hidden, const unsigned __int16 *, int *); // rsi
  int IsRecycled; // eax
  unsigned int (__fastcall *v9)(CRecycleBinBase *__hidden); // rdi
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
      IsRecycled = ((__int64 (__fastcall *)(CRecycleBinBase *, const unsigned __int16 *, int *))v7)(v11, a2, a3);
    v5 = IsRecycled;
    v9 = *(unsigned int (__fastcall **)(CRecycleBinBase *__hidden))(*(_QWORD *)v6 + 16LL);
    if ( v9 == CRecycleBinBase::Release )
      CRecycleBinBase::Release(v6);
    else
      v9(v6);
  }
  return (unsigned int)v5;
}
