/*
 * XREFs of TxfLookupIsoName @ 0x1C0160C90
 * Callers:
 *     TxfCheckName @ 0x1C002BA04 (TxfCheckName.c)
 *     TxfIsNameVisibleInParent @ 0x1C004BE6C (TxfIsNameVisibleInParent.c)
 *     NtfsBuildRelativeName @ 0x1C00C11E0 (NtfsBuildRelativeName.c)
 *     TxfCheckTargetForRename @ 0x1C00E64E8 (TxfCheckTargetForRename.c)
 *     NtfsReportDirNotify @ 0x1C00EACB0 (NtfsReportDirNotify.c)
 *     TxfCheckNamePair @ 0x1C013FC64 (TxfCheckNamePair.c)
 *     TxfCheckPathComponent @ 0x1C0160404 (TxfCheckPathComponent.c)
 *     TxfRestoreIsoSnapshots @ 0x1C01F9B38 (TxfRestoreIsoSnapshots.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0206224 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C0207C84 (TxfDoSetShortNameWork.c)
 * Callees:
 *     <none>
 */

__int16 *__fastcall TxfLookupIsoName(__int64 a1, _BYTE *a2, int a3, PVOID *a4, __int16 **a5)
{
  __int16 *v5; // rbx
  _RTL_AVL_TABLE *v6; // rcx
  PVOID *v8; // r8
  __int16 *MatchingElementGenericTableAvl; // rax
  __int16 *v10; // rcx
  __int16 v12; // ax
  __int16 v13; // ax
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  v6 = (_RTL_AVL_TABLE *)(a1 + 120);
  v14 = 0LL;
  v8 = (PVOID *)&v14;
  if ( a4 )
    v8 = a4;
  if ( (*a2 & 4) != 0 )
  {
    MatchingElementGenericTableAvl = (__int16 *)RtlLookupFirstMatchingElementGenericTableAvl(v6, a2, v8);
  }
  else
  {
    *v8 = 0LL;
    MatchingElementGenericTableAvl = (__int16 *)RtlLookupElementGenericTableAvl(v6, a2);
  }
  v10 = MatchingElementGenericTableAvl;
  if ( MatchingElementGenericTableAvl && ((v12 = *MatchingElementGenericTableAvl, v12 < 0) || a3) )
  {
    v13 = v12 & 3;
    if ( v13 == 2 )
    {
      v5 = v10;
    }
    else if ( v13 == 1 )
    {
      v5 = (__int16 *)*((_QWORD *)v10 + 1);
    }
  }
  else
  {
    v10 = 0LL;
  }
  *a5 = v5;
  return v10;
}
