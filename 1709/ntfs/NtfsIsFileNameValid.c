/*
 * XREFs of NtfsIsFileNameValid @ 0x1C00E67D4
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00E4CC4 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00E789C (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C01B181C (NtfsRenameToPrivateDir.c)
 *     NtfsVerifyAttributeRecord @ 0x1C01F1F90 (NtfsVerifyAttributeRecord.c)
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
  __int64 v7; // rsi
  unsigned __int16 v8; // r10
  char v9; // cl

  v2 = *a1;
  v3 = 1;
  v4 = 1;
  if ( !*a1 || (v2 & 1) != 0 )
    return 0;
  v5 = 0;
  v6 = v2 >> 1;
  if ( !v6 )
    goto LABEL_17;
  v7 = *((_QWORD *)a1 + 1);
  while ( 1 )
  {
    v8 = *(_WORD *)(v7 + 2LL * v5);
    if ( v8 <= 0xFFu
      && (v8 & 0x80u) == 0
      && ((a2 != 0 ? 12 : 4) & *((unsigned __int8 *)FsRtlLegalAnsiCharacterArray + v8)) == 0 )
    {
      break;
    }
    if ( v8 == 58 || v8 == 92 )
      break;
    v9 = 0;
    if ( v8 == 46 )
      v9 = v3;
    ++v5;
    v3 = v9;
    if ( v5 >= v6 )
      goto LABEL_13;
  }
  v4 = 0;
LABEL_13:
  if ( v3 )
  {
LABEL_17:
    if ( v6 - 1 <= 1 )
      return 0;
  }
  return v4;
}
