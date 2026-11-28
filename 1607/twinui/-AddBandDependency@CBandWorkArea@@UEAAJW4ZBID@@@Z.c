/*
 * XREFs of ?AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x1800E4DE0
 * Callers:
 *     ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800E2B6C (-_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180178D40 (DSA_InsertItem.c)
 *     ?Search@?$CDSA_Base@W4ZBID@@@@QEBAHPEBW4ZBID@@HP6AH00_J@Z1I@Z @ 0x180192048 (-Search@-$CDSA_Base@W4ZBID@@@@QEBAHPEBW4ZBID@@HP6AH00_J@Z1I@Z.c)
 */

__int64 __fastcall CBandWorkArea::AddBandDependency(__int64 a1, int a2)
{
  unsigned int v3; // edi
  int v4; // r8d
  int v5; // r9d
  int pitem; // [rsp+48h] [rbp+10h] BYREF

  pitem = a2;
  v3 = -2147317562;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
  if ( (unsigned int)CDSA_Base<enum ZBID>::Search((int)a1 + 24, (unsigned int)&pitem, v4, v5) == -1 )
  {
    v3 = -2147024882;
    if ( DSA_InsertItem(*(HDSA *)(a1 + 24), 0x7FFFFFFF, &pitem) != -1 )
      v3 = 0;
  }
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 32));
  return v3;
}
