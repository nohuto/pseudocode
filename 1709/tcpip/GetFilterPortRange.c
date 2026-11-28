/*
 * XREFs of GetFilterPortRange @ 0x1C00A8A98
 * Callers:
 *     FindPermittedPorts @ 0x1C0095650 (FindPermittedPorts.c)
 *     IsPortRangeBlockedByAnyFilter @ 0x1C00A89FC (IsPortRangeBlockedByAnyFilter.c)
 *     FindClosestMatchingPermitFilter @ 0x1C01599D0 (FindClosestMatchingPermitFilter.c)
 *     IsBlockedByDifferentSublayer @ 0x1C0159C14 (IsBlockedByDifferentSublayer.c)
 *     IsBlockedByHigherWeightFilter @ 0x1C0159D5C (IsBlockedByHigherWeightFilter.c)
 *     IsPermittedByAdjacentFilterOrByNoBlockingFilter @ 0x1C0159EC0 (IsPermittedByAdjacentFilterOrByNoBlockingFilter.c)
 * Callees:
 *     GetLocalPortField @ 0x1C00A8B78 (GetLocalPortField.c)
 */

__int64 __fastcall GetFilterPortRange(__int64 a1, __int64 a2, unsigned __int16 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int16 LocalPortField; // ax
  __int64 v6; // r10
  _WORD *v7; // r11
  __int64 v8; // r9
  _WORD *v9; // r8
  int v10; // ecx
  _WORD *v11; // rdx
  __int16 v12; // ax
  int v13; // eax
  _OWORD *v15; // rax

  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  v4 = *(_DWORD *)(a4 + 28);
  LocalPortField = GetLocalPortField(a3);
  v9 = *(_WORD **)(v8 + 32);
  v10 = 0;
  v11 = v9;
  if ( v4 )
  {
    while ( *v11 != LocalPortField )
    {
      v11 += 12;
      if ( ++v10 >= v4 )
        goto LABEL_4;
    }
    *(_DWORD *)v6 = 2;
    *(_WORD *)(v6 + 8) = 0;
    *(_DWORD *)(v6 + 16) = 2;
    *(_WORD *)(v6 + 24) = 0;
    v13 = *(_DWORD *)&v9[12 * v10 + 4];
    if ( v13 == 258 )
    {
      v15 = *(_OWORD **)&v9[12 * v10 + 8];
      *(_OWORD *)v6 = *v15;
      *(_OWORD *)(v6 + 16) = v15[1];
    }
    else if ( v13 == 2 )
    {
      *(_WORD *)(v6 + 8) = v9[12 * v10 + 8];
      *(_WORD *)(v6 + 24) = v9[12 * v10 + 8];
    }
  }
  else
  {
LABEL_4:
    *(_DWORD *)v6 = 2;
    v12 = __ROR2__(*v7, 8);
    *(_DWORD *)(v6 + 16) = 2;
    *(_WORD *)(v6 + 8) = v12;
    *(_WORD *)(v6 + 24) = v7[1] - 1 + __ROR2__(*v7, 8);
  }
  return v6;
}
