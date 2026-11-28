/*
 * XREFs of ?AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x180059900
 * Callers:
 *     ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x180059364 (-_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?BandIDCompare@@YAHPEBW4ZBID@@0_J@Z @ 0x180057540 (-BandIDCompare@@YAHPEBW4ZBID@@0_J@Z.c)
 *     DSA_InsertItem @ 0x18009E380 (DSA_InsertItem.c)
 *     DSA_GetItemPtr @ 0x1800B6770 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CBandWorkArea::AddBandDependency(CBandWorkArea *this, ZBID zbid)
{
  unsigned int v3; // esi
  int *v4; // rax
  int v5; // edi
  int v6; // ebx
  const ZBID *ItemPtr; // rax
  ZBID pitem; // [rsp+48h] [rbp+10h] BYREF

  pitem = zbid;
  v3 = -2147317562;
  AcquireSRWLockExclusive((PSRWLOCK)&this->marshaller_);
  v4 = *(int **)&this->gap18;
  if ( v4 )
    v5 = *v4;
  else
    v5 = 0;
  v6 = 0;
  if ( v5 <= 0 )
    goto LABEL_4;
  while ( 1 )
  {
    ItemPtr = (const ZBID *)g_pfn_DSA_GetItemPtr(*(_DSA **)&this->gap18, v6);
    if ( !(unsigned int)BandIDCompare(&pitem, ItemPtr, 0LL) )
      break;
    if ( ++v6 >= v5 )
      goto LABEL_4;
  }
  if ( v6 == -1 )
  {
LABEL_4:
    v3 = -2147024882;
    if ( DSA_InsertItem(*(_DSA **)&this->gap18, 0x7FFFFFFF, &pitem) != -1 )
      v3 = 0;
  }
  ReleaseSRWLockExclusive((PSRWLOCK)&this->marshaller_);
  return v3;
}
