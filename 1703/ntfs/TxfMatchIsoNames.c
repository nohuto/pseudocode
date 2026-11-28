/*
 * XREFs of TxfMatchIsoNames @ 0x1C0155200
 * Callers:
 *     TxfLookupNextIsoName @ 0x1C0155170 (TxfLookupNextIsoName.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002A140 (memcmp.c)
 *     NtfsCollateNames @ 0x1C0110438 (NtfsCollateNames.c)
 */

__int64 __fastcall TxfMatchIsoNames(_RTL_AVL_TABLE *a1, _QWORD *a2, _QWORD *a3)
{
  USHORT v3; // r9
  __int16 v4; // ax
  __int64 v5; // rdi
  __int16 v6; // cx
  char v7; // bl
  bool v8; // bl
  int v9; // r10d
  __int16 v10; // ax
  WCHAR *v11; // rdx
  USHORT v12; // ax
  __int16 v13; // cx
  WCHAR *v14; // rcx
  int v15; // eax
  bool v16; // zf
  unsigned __int32 v17; // ebx
  __int64 v19; // r8
  UNICODE_STRING ConstantNameB; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING ConstantNameA; // [rsp+40h] [rbp-10h] BYREF

  v3 = 2 * *((unsigned __int8 *)a2 + 2);
  v4 = *(_WORD *)a2;
  v5 = *(_QWORD *)(*((_QWORD *)a1->TableContext + 8) + 40LL);
  v6 = *(_WORD *)a3;
  v7 = *(_WORD *)a3;
  ConstantNameB.MaximumLength = v3;
  v8 = (v7 & 4) != 0;
  ConstantNameB.Length = v3;
  v9 = v6 & 8;
  v10 = v4 & 3;
  if ( v10 )
  {
    if ( v10 == 1 )
    {
      v11 = (WCHAR *)(a2 + 2);
    }
    else if ( v10 == 2 )
    {
      v11 = (WCHAR *)a2 + 51;
    }
    else
    {
      v11 = 0LL;
    }
  }
  else
  {
    v11 = (WCHAR *)a2[1];
  }
  v12 = 2 * *((unsigned __int8 *)a3 + 2);
  ConstantNameB.Buffer = v11;
  ConstantNameA.MaximumLength = v12;
  ConstantNameA.Length = v12;
  v13 = v6 & 3;
  if ( v13 )
  {
    if ( v13 == 1 )
    {
      v14 = (WCHAR *)(a3 + 2);
    }
    else if ( v13 == 2 )
    {
      v14 = (WCHAR *)a3 + 51;
    }
    else
    {
      v14 = 0LL;
    }
  }
  else
  {
    v14 = (WCHAR *)a3[1];
  }
  ConstantNameA.Buffer = v14;
  if ( v9 )
  {
    v16 = FsRtlIsNameInExpression(&ConstantNameA, &ConstantNameB, v8, *(PWCH *)(*(_QWORD *)(v5 + 16) + 848LL)) == 0;
  }
  else
  {
    if ( v8 )
      v15 = FsRtlAreNamesEqual(&ConstantNameA, &ConstantNameB, v8, *(PCWCH *)(*(_QWORD *)(v5 + 16) + 848LL));
    else
      v15 = v12 == v3 && !memcmp(v14, v11, v12);
    v16 = v15 == 0;
  }
  if ( v16 )
  {
    if ( (unsigned int)NtfsCollateNames(
                         *(_QWORD *)(*(_QWORD *)(v5 + 16) + 848LL),
                         *(_DWORD *)(*(_QWORD *)(v5 + 16) + 844LL),
                         &ConstantNameA.Length,
                         &ConstantNameB.Length,
                         1u,
                         v8) == -1 )
    {
      v17 = -1073741197;
      if ( !NtfsStatusDebugFlags )
        return v17;
      v19 = 4263636LL;
    }
    else
    {
      v17 = -1073741198;
      if ( !NtfsStatusDebugFlags )
        return v17;
      v19 = 4263633LL;
    }
    NtfsStatusTraceAndDebugInternal(0LL, v17, v19);
    return v17;
  }
  return 0LL;
}
