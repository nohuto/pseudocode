/*
 * XREFs of ??1ANCHORED_ICON_FOR_MOVE@@QEAA@XZ @ 0x1803B0360
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800250B8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 */

void __fastcall ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE(ANCHORED_ICON_FOR_MOVE *this)
{
  char *v1; // rbx

  v1 = (char *)this + 16;
  if ( *((_QWORD *)this + 2) )
  {
    SafeRelease<IShellFolder3>((__int64 *)this + 2);
    *((_DWORD *)v1 + 2) = -1;
  }
}
