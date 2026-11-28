/*
 * XREFs of ?SetMode@CHomeGroupUserGroupedFolder@@UEAAJW4FOLDER_ENUM_MODE@@@Z @ 0x18048BAD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::SetMode(CHomeGroupUserGroupedFolder *this, enum FOLDER_ENUM_MODE a2)
{
  if ( *((_DWORD *)this + 22) != a2 )
  {
    *((_DWORD *)this + 22) = a2;
    SafeRelease<IViewSettings>((__int64 *)this + 10);
  }
  return 0LL;
}
