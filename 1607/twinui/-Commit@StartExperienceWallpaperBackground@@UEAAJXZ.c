/*
 * XREFs of ?Commit@StartExperienceWallpaperBackground@@UEAAJXZ @ 0x1805589F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall StartExperienceWallpaperBackground::Commit(StartExperienceWallpaperBackground *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 4);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
  else
    return 2147500037LL;
}
