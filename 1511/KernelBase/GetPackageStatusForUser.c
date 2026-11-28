/*
 * XREFs of GetPackageStatusForUser @ 0x1800351E0
 * Callers:
 *     GetEffectivePackageStatusForUser @ 0x180034FF0 (GetEffectivePackageStatusForUser.c)
 * Callees:
 *     ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z @ 0x1800027FC (-EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z.c)
 *     ?NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z @ 0x18002D7D0 (-NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x180035270 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

__int64 __fastcall GetPackageStatusForUser(__int64 a1, void *a2, const unsigned __int16 *a3, void *a4)
{
  int UserSid; // eax
  ULONG v8; // ebx
  struct _EVENT_DATA_DESCRIPTOR *v9; // r9
  HKEY *v10; // [rsp+20h] [rbp-78h] BYREF
  unsigned int v11[20]; // [rsp+30h] [rbp-68h] BYREF

  if ( !a2 || !a3 )
    return 87LL;
  LODWORD(v10) = 68;
  UserSid = Common::Security::NtGetUserSid(a1, (ULONG *)&v10, v11, a4);
  if ( UserSid >= 0 )
    return ARI::Internal::GetStatusForUser((ARI::Internal *)v11, a2, a3, 0LL, v10);
  v8 = RtlNtStatusToDosErrorNoTeb(UserSid);
  ARI::Internal::EtwGetPackageStatusForUserError((ARI::Internal *)a2, 0LL, (void *)v8, v9);
  return v8;
}
