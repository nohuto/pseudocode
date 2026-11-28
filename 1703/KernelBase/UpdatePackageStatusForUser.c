/*
 * XREFs of UpdatePackageStatusForUser @ 0x18006F760
 * Callers:
 *     RemovePackageStatusForUser @ 0x1800CCB70 (RemovePackageStatusForUser.c)
 * Callees:
 *     ?NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z @ 0x1800153EC (-NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z.c)
 *     ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x18006F800 (-UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 *     ?EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z @ 0x18006F920 (-EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 __fastcall UpdatePackageStatusForUser(__int64 a1, _WORD *a2, unsigned int a3, void *a4)
{
  unsigned int v4; // esi
  int UserSid; // eax
  ULONG v9; // ebx
  unsigned int v10; // [rsp+20h] [rbp-A8h]
  unsigned int v11; // [rsp+28h] [rbp-A0h]
  ULONG v12[4]; // [rsp+30h] [rbp-98h] BYREF
  unsigned int v13[20]; // [rsp+40h] [rbp-88h] BYREF

  v4 = (unsigned int)a4;
  if ( !a2
    || !*a2
    || ((a3 | (unsigned int)a4) & 0xFFFFE35F) != 0
    || !(a3 | (unsigned int)a4)
    || ((unsigned int)a4 & a3) != 0 )
  {
    return 87LL;
  }
  v12[0] = 68;
  UserSid = Common::Security::NtGetUserSid(a1, v12, v13, a4);
  if ( UserSid >= 0 )
    return ARI::Internal::UpdateStatusForUser((ARI::Internal *)v13, a2, (const unsigned __int16 *)a3, v4, v10);
  v9 = RtlNtStatusToDosErrorNoTeb(UserSid);
  ARI::Internal::EtwUpdatePackageStatusForUserError((ARI::Internal *)a2, 0LL, (void *)v9, -1, 0xFFFFFFFF, v11);
  return v9;
}
