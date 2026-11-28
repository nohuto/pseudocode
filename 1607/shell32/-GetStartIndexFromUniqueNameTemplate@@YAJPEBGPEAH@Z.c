/*
 * XREFs of ?GetStartIndexFromUniqueNameTemplate@@YAJPEBGPEAH@Z @ 0x1801973F0
 * Callers:
 *     ?_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z @ 0x18017B40C (-_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z.c)
 *     ?DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z @ 0x18027F854 (-DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetStartIndexFromUniqueNameTemplate(const unsigned __int16 *a1, int *a2)
{
  PWSTR v3; // rax
  unsigned int v4; // ebx
  int v5; // eax
  WCHAR v7; // cx
  PWSTR v8; // rdi

  v3 = StrChrW(a1, 0x28u);
  v4 = 0;
  if ( !v3 )
    goto LABEL_2;
  do
  {
    v7 = v3[1];
    v8 = v3 + 1;
    while ( v7 && (unsigned __int16)(v7 - 48) <= 9u )
      v7 = *++v8;
    if ( *v8 == 41 )
      break;
    v3 = StrChrW(v3 + 1, 0x28u);
  }
  while ( v3 );
  if ( v3 && v3 != v8 )
  {
    v5 = StrToIntW(v3 + 1);
  }
  else
  {
LABEL_2:
    v5 = 1;
    v4 = 1;
  }
  *a2 = v5;
  return v4;
}
