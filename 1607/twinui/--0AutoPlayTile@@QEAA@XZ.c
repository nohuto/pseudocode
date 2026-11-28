/*
 * XREFs of ??0AutoPlayTile@@QEAA@XZ @ 0x1802E0FF0
 * Callers:
 *     ??$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ @ 0x1802E0F58 (--$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ.c)
 * Callees:
 *     <none>
 */

AutoPlayTile *__fastcall AutoPlayTile::AutoPlayTile(AutoPlayTile *this)
{
  DirectUI::TouchButton::TouchButton(this);
  DirectUI::Proxy::Proxy((AutoPlayTile *)((char *)this + 360));
  *(_QWORD *)this = &AutoPlayTile::`vftable'{for `DirectUI::TouchButton'};
  *((_QWORD *)this + 45) = &AutoPlayTile::`vftable'{for `DirectUI::Proxy'};
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  *((_QWORD *)this + 49) = 0LL;
  *((_QWORD *)this + 50) = 0LL;
  *((_QWORD *)this + 51) = 0LL;
  *((_QWORD *)this + 52) = 0LL;
  *((_DWORD *)this + 106) = 0;
  return this;
}
