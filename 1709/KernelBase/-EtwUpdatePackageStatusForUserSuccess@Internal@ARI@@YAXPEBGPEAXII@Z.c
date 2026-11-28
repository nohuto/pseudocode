/*
 * XREFs of ?EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z @ 0x180004F30
 * Callers:
 *     ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x180005080 (-UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 * Callees:
 *     ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x180005260 (-EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z.c)
 *     GetLengthSid @ 0x18005F4C0 (GetLengthSid.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

void __fastcall ARI::Internal::EtwUpdatePackageStatusForUserSuccess(
        ARI::Internal *this,
        unsigned __int16 *a2,
        void *a3,
        struct _EVENT_DATA_DESCRIPTOR *a4)
{
  __int64 v4; // rax
  DWORD LengthSid; // eax
  ARI::Internal *v7; // [rsp+20h] [rbp-50h] BYREF
  int v8; // [rsp+28h] [rbp-48h]
  int v9; // [rsp+2Ch] [rbp-44h]
  unsigned __int16 *v10; // [rsp+30h] [rbp-40h]
  DWORD v11; // [rsp+38h] [rbp-38h]
  int v12; // [rsp+3Ch] [rbp-34h]
  int *v13; // [rsp+40h] [rbp-30h]
  __int64 v14; // [rsp+48h] [rbp-28h]
  int *v15; // [rsp+50h] [rbp-20h]
  __int64 v16; // [rsp+58h] [rbp-18h]
  int v17; // [rsp+A0h] [rbp+30h] BYREF
  int v18; // [rsp+A8h] [rbp+38h] BYREF

  v18 = (int)a4;
  v17 = (int)a3;
  v4 = -1LL;
  v7 = this;
  do
    ++v4;
  while ( *((_WORD *)this + v4) );
  v9 = 0;
  v8 = 2 * v4 + 2;
  if ( a2 )
    LengthSid = GetLengthSid(a2);
  else
    LengthSid = 0;
  v11 = LengthSid;
  v10 = a2;
  v12 = 0;
  v13 = &v17;
  v14 = 4LL;
  v15 = &v18;
  v16 = 4LL;
  ARI::Internal::EtwLogEvent(&AppModelPackageStatusUpdatedForUser, 4u, (PEVENT_DATA_DESCRIPTOR)&v7, a4);
}
