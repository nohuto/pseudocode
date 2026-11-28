/*
 * XREFs of ?ComputeTelemetryData@ContextMenuActionDetails@FileExplorerTelemetry@@MEAAXXZ @ 0x1801BF5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x18007A270 (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 */

void __fastcall FileExplorerTelemetry::ContextMenuActionDetails::ComputeTelemetryData(
        FileExplorerTelemetry::ContextMenuActionDetails *this)
{
  char *v2; // rdi
  __int64 v3; // rsi
  struct IContextMenu *v4; // rcx
  unsigned int v5; // edx
  _WORD *v6; // rcx
  int v7; // r8d
  __int16 v8; // ax

  if ( *((_DWORD *)this + 48) )
  {
    if ( GetMenuDefaultItem(*((HMENU *)this + 23), 0, 0) == *((_DWORD *)this + 48) )
      *((_DWORD *)this + 2) |= 2u;
    v2 = (char *)this + 12;
    v3 = 80LL;
    if ( *((_WORD *)this + 6) )
      goto LABEL_10;
    v4 = (struct IContextMenu *)*((_QWORD *)this + 25);
    if ( v4 )
    {
      v5 = *((_DWORD *)this + 52);
      if ( v5 != -1 )
        ContextMenu_GetCommandStringVerb(v4, v5, (char *)this + 12, 80);
    }
    if ( *(_WORD *)v2 )
    {
LABEL_10:
      *((_DWORD *)this + 2) |= 4u;
    }
    else if ( GetMenuStringW(*((HMENU *)this + 23), *((_DWORD *)this + 48), (LPWSTR)this + 6, 80, 0) )
    {
      v6 = (_WORD *)((char *)this + 12);
      v7 = 0;
      while ( v3 != -2147483566 )
      {
        v8 = *(_WORD *)((char *)v6 + (char *)L"non-verb context menu item" - v2);
        if ( !v8 )
          break;
        *v6++ = v8;
        if ( !--v3 )
        {
          --v6;
          v7 = -2147024774;
          break;
        }
      }
      *v6 = 0;
      if ( v7 < 0 )
        *(_WORD *)v2 = 0;
      *((_DWORD *)this + 2) |= 8u;
    }
  }
  else
  {
    *((_DWORD *)this + 2) |= 1u;
  }
}
