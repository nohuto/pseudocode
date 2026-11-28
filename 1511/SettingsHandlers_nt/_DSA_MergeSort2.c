/*
 * XREFs of _DSA_MergeSort2 @ 0x18021D384
 * Callers:
 *     _DSA_MergeSort2 @ 0x18021D384 (_DSA_MergeSort2.c)
 *     _DSA_MergeSort @ 0x18021D4A4 (_DSA_MergeSort.c)
 * Callees:
 *     memmove_0 @ 0x18000E41C (memmove_0.c)
 *     memcpy_0 @ 0x18000E494 (memcpy_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     _DSA_MergeSort2 @ 0x18021D384 (_DSA_MergeSort2.c)
 *     _DSA_MergeThem @ 0x18021D52C (_DSA_MergeThem.c)
 */

_UNKNOWN **__fastcall DSA_MergeSort2(__int64 a1, unsigned int a2, unsigned int a3)
{
  _UNKNOWN **result; // rax
  __int64 v7; // rbx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  if ( a3 != 1 )
  {
    if ( a3 == 2 )
    {
      result = (_UNKNOWN **)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 24))(
                              *(_QWORD *)(a1 + 8) + (int)(a2 * *(_DWORD *)(a1 + 16)),
                              *(_QWORD *)(a1 + 8) + (int)((a2 + 1) * *(_DWORD *)(a1 + 16)),
                              *(_QWORD *)(a1 + 32));
      if ( (int)result > 0 )
      {
        memcpy_0(
          *(void **)(a1 + 40),
          (const void *)(*(_QWORD *)(a1 + 8) + (int)(a2 * *(_DWORD *)(a1 + 16))),
          *(int *)(a1 + 16));
        memmove_0(
          (void *)(*(_QWORD *)(a1 + 8) + (int)(a2 * *(_DWORD *)(a1 + 16))),
          (const void *)(*(_QWORD *)(a1 + 8) + (int)((a2 + 1) * *(_DWORD *)(a1 + 16))),
          *(int *)(a1 + 16));
        return (_UNKNOWN **)memcpy_0(
                              (void *)(*(_QWORD *)(a1 + 8) + (int)((a2 + 1) * *(_DWORD *)(a1 + 16))),
                              *(const void **)(a1 + 40),
                              *(int *)(a1 + 16));
      }
    }
    else
    {
      v7 = (unsigned int)((int)a3 / 2);
      DSA_MergeSort2(a1, a2, v7);
      DSA_MergeSort2(a1, (unsigned int)v7 + a2, a3 - (unsigned int)v7);
      return (_UNKNOWN **)DSA_MergeThem(a1, a2, a3);
    }
  }
  return result;
}
