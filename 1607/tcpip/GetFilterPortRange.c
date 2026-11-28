/*
 * XREFs of GetFilterPortRange @ 0x1C0075C14
 * Callers:
 *     FindPermittedPorts @ 0x1C00752BC (FindPermittedPorts.c)
 *     FindClosestMatchingPermitFilter @ 0x1C01504A4 (FindClosestMatchingPermitFilter.c)
 *     IsBlockedByDifferentSublayer @ 0x1C01506E8 (IsBlockedByDifferentSublayer.c)
 *     IsBlockedByHigherWeightFilter @ 0x1C0150834 (IsBlockedByHigherWeightFilter.c)
 *     IsPermittedByAdjacentFilterOrByNoBlockingFilter @ 0x1C0150988 (IsPermittedByAdjacentFilterOrByNoBlockingFilter.c)
 * Callees:
 *     GetLocalPortField @ 0x1C0075AB0 (GetLocalPortField.c)
 */

__int64 __fastcall GetFilterPortRange(__int64 a1, __int64 a2, __int16 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int16 LocalPortField; // ax
  __int64 v6; // r10
  _WORD *v7; // r11
  __int64 v8; // r9
  _WORD *v9; // r8
  int v10; // ecx
  _WORD *v11; // rdx
  int v12; // eax
  _OWORD *v14; // rax
  __int16 v15; // ax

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
        goto LABEL_10;
    }
    *(_DWORD *)v6 = 2;
    *(_WORD *)(v6 + 8) = 0;
    *(_DWORD *)(v6 + 16) = 2;
    *(_WORD *)(v6 + 24) = 0;
    v12 = *(_DWORD *)&v9[12 * v10 + 4];
    if ( v12 == 258 )
    {
      v14 = *(_OWORD **)&v9[12 * v10 + 8];
      *(_OWORD *)v6 = *v14;
      *(_OWORD *)(v6 + 16) = v14[1];
    }
    else if ( v12 == 2 )
    {
      *(_WORD *)(v6 + 8) = v9[12 * v10 + 8];
      *(_WORD *)(v6 + 24) = v9[12 * v10 + 8];
    }
  }
  else
  {
LABEL_10:
    *(_DWORD *)v6 = 2;
    v15 = __ROR2__(*v7, 8);
    *(_DWORD *)(v6 + 16) = 2;
    *(_WORD *)(v6 + 8) = v15;
    *(_WORD *)(v6 + 24) = v7[1] - 1 + __ROR2__(*v7, 8);
  }
  return v6;
}
