/*
 * XREFs of IppModifyMulticastSessionState @ 0x1C00A7CD8
 * Callers:
 *     IppSetMulticastSessionState @ 0x1C00A7C0C (IppSetMulticastSessionState.c)
 *     IppProcessAddSource @ 0x1C015DE98 (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x1C015DFC8 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x1C015E09C (IppProcessDropSource.c)
 *     IppProcessUnblockSource @ 0x1C015E300 (IppProcessUnblockSource.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C001BB74 (IppDereferenceLocalMulticastAddress.c)
 *     IppDestroyMulticastSessionState @ 0x1C00A7E1C (IppDestroyMulticastSessionState.c)
 *     IppAddSourcesToMulticastSessionState @ 0x1C00A839C (IppAddSourcesToMulticastSessionState.c)
 *     IppModifyMulticastGroup @ 0x1C00A8524 (IppModifyMulticastGroup.c)
 *     IppRemoveSourcesFromMulticastSessionState @ 0x1C00A8A54 (IppRemoveSourcesFromMulticastSessionState.c)
 *     IppUndoRemoveSourcesFromMulticastSessionState @ 0x1C016DBB4 (IppUndoRemoveSourcesFromMulticastSessionState.c)
 */

__int64 __fastcall IppModifyMulticastSessionState(__int64 a1, __int64 *a2, int a3, int a4, int a5, int a6, __int64 a7)
{
  __int64 v8; // r13
  int v9; // r12d
  __int64 result; // rax
  int v11; // edi
  int v12; // esi
  __int64 *v13; // rcx
  __int64 **v14; // rax
  unsigned int v15; // r10d
  PVOID v16; // rcx
  PVOID *v17; // rax
  size_t Size; // [rsp+20h] [rbp-30h]
  _QWORD *v19; // [rsp+40h] [rbp-10h] BYREF
  PVOID P; // [rsp+48h] [rbp-8h]

  v8 = *(_QWORD *)(**(_QWORD **)(a2[7] + 8) + 40LL);
  v9 = *(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL);
  P = &v19;
  v19 = &v19;
  result = IppRemoveSourcesFromMulticastSessionState((_DWORD)a2, a3, a4, v9, (__int64)&v19);
  if ( (int)result >= 0 )
  {
    v11 = *((_DWORD *)a2 + 6);
    if ( v11 != a5 )
      *((_DWORD *)a2 + 6) = a5;
    LODWORD(Size) = v9;
    if ( (int)IppAddSourcesToMulticastSessionState(v8, (int)a2, a6, a7, Size) < 0 )
    {
      *((_DWORD *)a2 + 6) = v11;
      IppUndoRemoveSourcesFromMulticastSessionState(a2, &v19);
      return v15;
    }
    else
    {
      v12 = IppModifyMulticastGroup(a2[7], v11, a3, a4, a5, a6, a7, 0LL);
      if ( v12 < 0 )
      {
        *((_DWORD *)a2 + 6) = v11;
        IppRemoveSourcesFromMulticastSessionState((_DWORD)a2, a6, a7, v9, 0LL);
        IppUndoRemoveSourcesFromMulticastSessionState(a2, &v19);
      }
      else
      {
        if ( !*((_DWORD *)a2 + 6) && !*((_DWORD *)a2 + 12) )
        {
          IppDereferenceLocalMulticastAddress(a2[7]);
          v13 = (__int64 *)*a2;
          v14 = (__int64 **)a2[1];
          if ( *(__int64 **)(*a2 + 8) != a2 || *v14 != a2 )
            __fastfail(3u);
          *v14 = v13;
          v13[1] = (__int64)v14;
          IppDestroyMulticastSessionState(a2);
        }
        while ( v19 != &v19 )
        {
          v16 = P;
          v17 = (PVOID *)*((_QWORD *)P + 1);
          if ( *(_QWORD ***)P != &v19 || *v17 != P )
            __fastfail(3u);
          P = (PVOID)*((_QWORD *)P + 1);
          *v17 = &v19;
          ExFreePoolWithTag(v16, 0);
        }
      }
      return (unsigned int)v12;
    }
  }
  return result;
}
