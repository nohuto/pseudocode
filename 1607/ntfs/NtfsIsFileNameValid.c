/*
 * XREFs of NtfsIsFileNameValid @ 0x1C00F354C
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00F36A8 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C0103570 (NtfsSetLinkInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C017EA94 (NtfsRenameToPrivateDir.c)
 *     NtfsVerifyAttributeRecord @ 0x1C01C3158 (NtfsVerifyAttributeRecord.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsIsFileNameValid(unsigned __int16 *a1, char a2)
{
  unsigned __int16 v2; // ax
  char v3; // r11
  char v4; // r9
  unsigned int v5; // edi
  unsigned int v6; // ebx
  unsigned __int16 v7; // r10

  v2 = *a1;
  v3 = 1;
  v4 = 1;
  if ( !*a1 || (v2 & 1) != 0 )
    return 0;
  v5 = 0;
  v6 = v2 >> 1;
  if ( !v6 )
    goto LABEL_16;
  while ( 1 )
  {
    v7 = *(_WORD *)(*((_QWORD *)a1 + 1) + 2LL * v5);
    if ( v7 <= 0xFFu
      && (v7 & 0x80u) == 0
      && (((a2 != 0 ? 8 : 0) | 4) & *((_BYTE *)FsRtlLegalAnsiCharacterArray + v7)) == 0 )
    {
      break;
    }
    if ( v7 == 58 || v7 == 92 )
      break;
    if ( v7 != 46 )
      v3 = 0;
    if ( ++v5 >= v6 )
      goto LABEL_12;
  }
  v4 = 0;
LABEL_12:
  if ( v3 )
  {
LABEL_16:
    if ( v6 - 1 <= 1 )
      return 0;
  }
  return v4;
}
