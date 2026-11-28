/*
 * XREFs of ??_EBadgeWindowPositionCache@@UEAAPEAXI@Z @ 0x180359470
 * Callers:
 *     <none>
 * Callees:
 *     ??1BadgeWindowPositionCache@@UEAA@XZ @ 0x180359390 (--1BadgeWindowPositionCache@@UEAA@XZ.c)
 */

BadgeWindowPositionCache *__fastcall BadgeWindowPositionCache::`vector deleting destructor'(
        BadgeWindowPositionCache *this,
        char a2)
{
  BadgeWindowPositionCache::~BadgeWindowPositionCache(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
