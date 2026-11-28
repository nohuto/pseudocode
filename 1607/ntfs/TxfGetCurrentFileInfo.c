/*
 * XREFs of TxfGetCurrentFileInfo @ 0x1C00DEA6C
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00A229C (NtfsOverwriteAttr.c)
 *     NtfsCommonCreate @ 0x1C00CA680 (NtfsCommonCreate.c)
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 *     NtfsSetRenameInfo @ 0x1C00F36A8 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C0103570 (NtfsSetLinkInfo.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C010AF94 (NtfsQueryAttributeTagInfo.c)
 *     NtfsIsReparseRequired @ 0x1C018A770 (NtfsIsReparseRequired.c)
 * Callees:
 *     TxfUseCurrentFileInfo @ 0x1C0109B38 (TxfUseCurrentFileInfo.c)
 *     TxfGetTransFileInfo @ 0x1C01CD044 (TxfGetTransFileInfo.c)
 */

__int64 __fastcall TxfGetCurrentFileInfo(__int64 a1, __int64 a2, int a3, unsigned int a4, __int64 a5)
{
  unsigned int v7; // ecx
  __int64 result; // rax
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v10; // [rsp+40h] [rbp+18h] BYREF

  if ( !*(_QWORD *)(a2 + 296) || (unsigned int)TxfUseCurrentFileInfo(a1, a2, a4, a5) )
  {
    v7 = *(_DWORD *)(a2 + 160);
    result = *(unsigned int *)(a2 + 164);
  }
  else
  {
    TxfGetTransFileInfo(a2, &v10, &v9);
    v7 = v10;
    result = v9;
  }
  if ( a3 )
    return v7;
  return result;
}
