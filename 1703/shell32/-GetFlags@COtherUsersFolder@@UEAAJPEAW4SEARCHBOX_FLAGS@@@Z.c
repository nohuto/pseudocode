/*
 * XREFs of ?GetFlags@COtherUsersFolder@@UEAAJPEAW4SEARCHBOX_FLAGS@@@Z @ 0x1802F77F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentHomeGroupBarrierLayout@@YAJPEAW4tagLAYOUTTYPE@@@Z @ 0x1804B26A8 (-GetCurrentHomeGroupBarrierLayout@@YAJPEAW4tagLAYOUTTYPE@@@Z.c)
 */

__int64 __fastcall COtherUsersFolder::GetFlags(COtherUsersFolder *this, enum SEARCHBOX_FLAGS *a2)
{
  char v4; // [rsp+38h] [rbp+10h] BYREF

  *(_DWORD *)a2 = 0;
  if ( (int)GetCurrentHomeGroupBarrierLayout((enum tagLAYOUTTYPE *)&v4) >= 0 )
    *(_DWORD *)a2 |= 2u;
  return 0LL;
}
