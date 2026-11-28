/*
 * XREFs of ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x180097920
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800986A0 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x180098B18 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z @ 0x180099440 (-GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x180099588 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 *     ??1CIconCache@@AEAA@XZ @ 0x18022F77C (--1CIconCache@@AEAA@XZ.c)
 *     ?ResetContent@CIconCache@@QEAAXXZ @ 0x1802303F4 (-ResetContent@CIconCache@@QEAAXXZ.c)
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x1802306B4 (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 * Callees:
 *     LookupItemInHashTable @ 0x18009A260 (LookupItemInHashTable.c)
 */

void __fastcall RECOVERY_ENTRY::Destruct(RECOVERY_ENTRY *this, struct _HashTable **a2)
{
  __int64 v3; // rdx

  if ( (*(_WORD *)this & 3) == 1 )
  {
    if ( a2 )
    {
      v3 = *((_QWORD *)this + 1);
      if ( v3 )
        LookupItemInHashTable(a2, v3, 2LL);
    }
  }
  else if ( (*(_WORD *)this & 3) == 2 )
  {
    CoTaskMemFree(*((LPVOID *)this + 1));
  }
}
