/*
 * XREFs of ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z @ 0x180003BBC
 * Callers:
 *     GetPackageStatusForUser @ 0x18000D0A0 (GetPackageStatusForUser.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x18000D130 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x180003C6C (-EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z.c)
 *     GetLengthSid @ 0x180023040 (GetLengthSid.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

void __fastcall ARI::Internal::EtwGetPackageStatusForUserError(
        ARI::Internal *this,
        unsigned __int16 *a2,
        void *a3,
        struct _EVENT_DATA_DESCRIPTOR *a4)
{
  __int64 v4; // rax
  DWORD LengthSid; // eax
  _QWORD v7[3]; // [rsp+20h] [rbp-40h] BYREF
  int v8; // [rsp+38h] [rbp-28h]
  int v9; // [rsp+3Ch] [rbp-24h]
  unsigned __int16 *v10; // [rsp+40h] [rbp-20h]
  DWORD v11; // [rsp+48h] [rbp-18h]
  int v12; // [rsp+4Ch] [rbp-14h]
  int v13; // [rsp+80h] [rbp+20h] BYREF

  v13 = (int)a3;
  v7[1] = 4LL;
  v7[0] = &v13;
  v4 = -1LL;
  v7[2] = this;
  do
    ++v4;
  while ( *((_WORD *)this + v4) );
  v9 = 0;
  v8 = 2 * v4 + 2;
  if ( a2 )
    LengthSid = GetLengthSid(a2);
  else
    LengthSid = 0;
  v10 = a2;
  v11 = LengthSid;
  v12 = 0;
  ARI::Internal::EtwLogEvent(&AppModelPackageStatusGetFailed, 3u, (PEVENT_DATA_DESCRIPTOR)v7, a4);
}
