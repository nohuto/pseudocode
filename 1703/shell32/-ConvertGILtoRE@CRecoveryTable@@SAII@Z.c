/*
 * XREFs of ?ConvertGILtoRE@CRecoveryTable@@SAII@Z @ 0x180037394
 * Callers:
 *     Shell_GetCachedImageIndexW @ 0x180035180 (Shell_GetCachedImageIndexW.c)
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x180036228 (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 *     ?_StampIcons@@YAXIPEAPEAUHICON__@@@Z @ 0x1801FAB04 (-_StampIcons@@YAXIPEAPEAUHICON__@@@Z.c)
 *     SHAddSparseIcon @ 0x18022F048 (SHAddSparseIcon.c)
 *     SHELL32_StampIconForFile @ 0x180260C90 (SHELL32_StampIconForFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRecoveryTable::ConvertGILtoRE(__int16 a1)
{
  int v2; // r8d
  int v4; // ecx
  int v5; // edx
  int v6; // ecx
  unsigned int v7; // edx
  __int64 result; // rax

  v2 = (16 * (a1 & 1)) | 0x20;
  if ( (a1 & 0x200) == 0 )
    v2 = 16 * (a1 & 1);
  v4 = v2 | 0x40;
  if ( (a1 & 0x400) == 0 )
    v4 = v2;
  v5 = v4 | 0x80;
  if ( (a1 & 0x28) != 0 )
    v5 = v4;
  v6 = v5 | 0x100;
  if ( (a1 & 0x800) == 0 )
    v6 = v5;
  v7 = v6 | 0x400;
  if ( (a1 & 0x2000) == 0 )
    v7 = v6;
  result = v7 | 0x200;
  if ( (a1 & 0x1000) == 0 )
    return v7;
  return result;
}
