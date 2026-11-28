/*
 * XREFs of ??1ANCHORED_ICON_FOR_MOVE@@QEAA@XZ @ 0x1803AC770
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18002CFA0 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 */

void __fastcall ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE(ANCHORED_ICON_FOR_MOVE *this)
{
  char *v1; // rbx

  v1 = (char *)this + 8;
  if ( *((_QWORD *)this + 1) )
  {
    SafeRelease<IShellFolder3>((__int64 *)this + 1);
    *((_DWORD *)v1 + 2) = -1;
  }
}
