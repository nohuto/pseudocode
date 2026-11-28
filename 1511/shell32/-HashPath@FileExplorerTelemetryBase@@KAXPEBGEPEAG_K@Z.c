/*
 * XREFs of ?HashPath@FileExplorerTelemetryBase@@KAXPEBGEPEAG_K@Z @ 0x1802AC02C
 * Callers:
 *     ?HashPidl@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAG_K@Z @ 0x1802AC0CC (-HashPidl@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAG_K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall FileExplorerTelemetryBase::HashPath(char *a1, char a2, char *a3)
{
  char v4; // dl
  unsigned __int64 v5; // r9
  char *v6; // r10
  signed __int64 v7; // r11
  __int64 v8; // rax

  v4 = 0;
  v5 = 0LL;
  v6 = a3;
  v7 = a1 - a3;
  do
  {
    if ( !*(_WORD *)&v6[v7] )
      break;
    if ( *(_WORD *)&v6[v7] == 92 )
    {
      v4 = 0;
      *(_WORD *)v6 = 92;
    }
    else
    {
      v4 = (unsigned __int8)(v4 + *a1) % 8;
      *(_WORD *)v6 = (unsigned __int8)(a2 ^ v4) + 48;
    }
    ++v5;
    v6 += 2;
  }
  while ( v5 < 0x104 );
  v8 = 259LL;
  if ( v5 < 0x103 )
    v8 = v5;
  *(_WORD *)&a3[2 * v8] = 0;
}
