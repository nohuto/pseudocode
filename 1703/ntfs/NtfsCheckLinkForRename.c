/*
 * XREFs of NtfsCheckLinkForRename @ 0x1C00EDD30
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00EA770 (NtfsSetRenameInfo.c)
 * Callees:
 *     memcmp @ 0x1C002A140 (memcmp.c)
 */

int __fastcall NtfsCheckLinkForRename(__int64 a1, __int64 a2, __int64 a3, int a4, const void **a5, int a6, __int64 a7)
{
  __int64 v9; // rax
  char v10; // di
  char v11; // si
  char v12; // di
  char v13; // di
  char v14; // dl

  if ( a4 == *(_DWORD *)(a1 + 8) )
    *(_BYTE *)(a7 + 1) |= 2u;
  LODWORD(v9) = memcmp((const void *)(a3 + 66), a5[1], *(unsigned __int16 *)a5);
  if ( !(_DWORD)v9 )
    *(_BYTE *)(a7 + 1) |= 4u;
  v10 = *(_BYTE *)(a7 + 1);
  if ( (v10 & 2) != 0 )
  {
    v11 = *(_BYTE *)(a7 + 2);
    if ( (v11 & 2) == 0 )
    {
      v9 = *(_QWORD *)(a2 + 208);
      if ( *(_BYTE *)(v9 + 65) && *(_BYTE *)(a3 + 65) )
      {
        v12 = v10 & 0xF7;
        *(_BYTE *)(a7 + 1) = v12;
        *(_BYTE *)(a7 + 2) = v11 | 8;
        if ( (v12 & 4) != 0 )
        {
          v13 = v12 & 0xEF;
LABEL_14:
          *(_BYTE *)(a7 + 1) = v13;
        }
      }
      else
      {
        LODWORD(v9) = memcmp(*(const void **)(a2 + 112), (const void *)(a3 + 66), *(unsigned __int16 *)(a2 + 104));
        if ( !(_DWORD)v9 )
        {
          v13 = v10 & 0xF7;
          *(_BYTE *)(a7 + 2) = v11 | 8;
          goto LABEL_14;
        }
      }
    }
    v14 = *(_BYTE *)(a7 + 1);
    if ( (v14 & 4) != 0 )
    {
      if ( (*(_BYTE *)(a7 + 2) & 8) != 0 || !a6 || (v9 = *(_QWORD *)(a2 + 208), (*(_BYTE *)(v9 + 65) & 3) == 0) )
        *(_BYTE *)(a7 + 1) = v14 & 0x9F;
    }
  }
  return v9;
}
