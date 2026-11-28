/*
 * XREFs of ?SHTraceSQMCreateStringStreamEntry@@YAXPEAU_SHSQM_STREAM_ENTRY@@PEBG@Z @ 0x18026E8E4
 * Callers:
 *     ?SHFireHelpEntryDataPoint@@YAXPEBG@Z @ 0x18026E6B0 (-SHFireHelpEntryDataPoint@@YAXPEBG@Z.c)
 *     ?OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z @ 0x180283DF0 (-OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z.c)
 *     _ShellExecuteRunApp @ 0x1805532CC (_ShellExecuteRunApp.c)
 * Callees:
 *     <none>
 */

void __fastcall SHTraceSQMCreateStringStreamEntry(struct _SHSQM_STREAM_ENTRY *a1, char *a2)
{
  _WORD *v3; // rax
  unsigned int v4; // ecx
  signed __int64 v5; // rdx
  __int16 v6; // r8

  if ( !a2 || !*(_WORD *)a2 )
    a2 = (char *)L"(null)";
  v3 = (_WORD *)((char *)a1 + 4);
  v4 = 64;
  v5 = a2 - ((char *)a1 + 4);
  do
  {
    v6 = *(_WORD *)((char *)v3 + v5);
    if ( !v6 )
      break;
    *v3 = v6;
    --v4;
    ++v3;
  }
  while ( v4 > 1 );
  *v3 = 0;
  *(_DWORD *)a1 = 2;
}
