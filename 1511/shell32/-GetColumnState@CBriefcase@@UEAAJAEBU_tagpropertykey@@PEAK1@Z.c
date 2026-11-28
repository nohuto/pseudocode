/*
 * XREFs of ?GetColumnState@CBriefcase@@UEAAJAEBU_tagpropertykey@@PEAK1@Z @ 0x1802F8220
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180116300 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 */

__int64 __fastcall CBriefcase::GetColumnState(
        CBriefcase *this,
        const struct _tagpropertykey *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  __int64 v4; // rcx
  _DWORD *v5; // r9

  *a3 = 134752;
  *a4 = 512;
  if ( (unsigned int)operator==((__int64)a2, (__int64)&PKEY_Sync_CopyIn)
    || (unsigned int)operator==(v4, (__int64)&PKEY_Status) )
  {
    *v5 = 544;
  }
  return 0LL;
}
