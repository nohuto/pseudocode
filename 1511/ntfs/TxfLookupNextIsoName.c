/*
 * XREFs of TxfLookupNextIsoName @ 0x1C013D540
 * Callers:
 *     TxfCheckName @ 0x1C0027878 (TxfCheckName.c)
 *     TxfIsNameVisibleInParent @ 0x1C00451C0 (TxfIsNameVisibleInParent.c)
 *     NtfsBuildRelativeName @ 0x1C00EDC60 (NtfsBuildRelativeName.c)
 *     TxfCheckTargetForRename @ 0x1C00F4044 (TxfCheckTargetForRename.c)
 *     TxfCheckNamePair @ 0x1C0101F50 (TxfCheckNamePair.c)
 *     TxfCheckPathComponent @ 0x1C013CADC (TxfCheckPathComponent.c)
 * Callees:
 *     TxfMatchIsoNames @ 0x1C013D5D0 (TxfMatchIsoNames.c)
 */

_QWORD *__fastcall TxfLookupNextIsoName(__int64 a1, void *a2, __int64 a3, PVOID *a4, _QWORD *a5)
{
  _QWORD *v5; // rbx
  _RTL_AVL_TABLE *v6; // rbp
  NTSTATUS v7; // esi
  _QWORD *v10; // rax
  _QWORD *v11; // rdi
  NTSTATUS matched; // eax
  __int16 v14; // ax

  v5 = 0LL;
  v6 = (_RTL_AVL_TABLE *)(a1 + 120);
  v7 = 0;
  do
  {
    v10 = RtlEnumerateGenericTableWithoutSplayingAvl(v6, a4);
    v11 = v10;
    if ( !v10 )
      break;
    matched = TxfMatchIsoNames(v6, v10, a2);
    v7 = matched;
    if ( !matched )
      goto LABEL_6;
  }
  while ( matched != -1073741197 );
  if ( v7 )
  {
LABEL_7:
    v11 = 0LL;
    goto LABEL_8;
  }
LABEL_6:
  if ( !v11 || *(__int16 *)v11 >= 0 )
    goto LABEL_7;
  v14 = *(_WORD *)v11 & 3;
  if ( v14 == 2 )
  {
    v5 = v11;
  }
  else if ( v14 == 1 )
  {
    v5 = (_QWORD *)v11[1];
  }
LABEL_8:
  *a5 = v5;
  return v11;
}
