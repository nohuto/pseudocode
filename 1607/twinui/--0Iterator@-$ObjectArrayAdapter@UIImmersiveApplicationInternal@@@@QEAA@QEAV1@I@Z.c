/*
 * XREFs of ??0Iterator@?$ObjectArrayAdapter@UIImmersiveApplicationInternal@@@@QEAA@QEAV1@I@Z @ 0x18029A640
 * Callers:
 *     ?begin@?$ObjectArrayAdapter@UIImmersiveApplicationInternal@@@@QEAA?AVIterator@1@XZ @ 0x1802A34BC (-begin@-$ObjectArrayAdapter@UIImmersiveApplicationInternal@@@@QEAA-AVIterator@1@XZ.c)
 *     ?end@?$ObjectArrayAdapter@UIImmersiveApplicationInternal@@@@QEAA?AVIterator@1@XZ @ 0x1802A34E8 (-end@-$ObjectArrayAdapter@UIImmersiveApplicationInternal@@@@QEAA-AVIterator@1@XZ.c)
 * Callees:
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIImmersiveApplicationInternal@@@@AEAAXXZ @ 0x18029C510 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIImmersiveApplicationInternal@@@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ObjectArrayAdapter<IImmersiveApplicationInternal>::Iterator::Iterator(
        __int64 a1,
        __int64 a2,
        int a3)
{
  *(_DWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = a2;
  ObjectArrayAdapter<IImmersiveApplicationInternal>::Iterator::GetCurrentObject(a1);
  return a1;
}
