/*
 * XREFs of ??_GRecentItem@Discover@PenWorkspace@@UEAAPEAXI@Z @ 0x180455F00
 * Callers:
 *     <none>
 * Callees:
 *     ??1RecentItem@Discover@PenWorkspace@@UEAA@XZ @ 0x180455D20 (--1RecentItem@Discover@PenWorkspace@@UEAA@XZ.c)
 */

PenWorkspace::Discover::RecentItem *__fastcall PenWorkspace::Discover::RecentItem::`scalar deleting destructor'(
        PenWorkspace::Discover::RecentItem *this,
        char a2)
{
  PenWorkspace::Discover::RecentItem::~RecentItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
