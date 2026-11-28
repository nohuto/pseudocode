/*
 * XREFs of ?CheckChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z @ 0x180284468
 * Callers:
 *     ?QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEBGPEAW4AdvertisingIdStatus@1@PEAW4AdvertisingIdDisableReason@1@@Z @ 0x180284E24 (-QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEBGPEAW4AdvertisingIdStatus@1@PEAW4Advertisi.c)
 * Callees:
 *     IsIsChildAccountPresent @ 0x18003F034 (IsIsChildAccountPresent.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180055C78 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentUserSid@AdvertisingIdHelpers@@YAJPEAVString@Internal@Windows@@@Z @ 0x180284C6C (-GetCurrentUserSid@AdvertisingIdHelpers@@YAJPEAVString@Internal@Windows@@@Z.c)
 */

__int64 __fastcall AdvertisingIdHelpers::CheckChildAccount(AdvertisingIdHelpers *this, bool *a2)
{
  struct Windows::Internal::String *v3; // rdx
  int CurrentUserSid; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+38h] [rbp+10h] BYREF
  HSTRING v10; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0;
  if ( IsIsChildAccountPresent() )
  {
    v10 = 0LL;
    CurrentUserSid = AdvertisingIdHelpers::GetCurrentUserSid(&v10, v3);
    v5 = CurrentUserSid;
    if ( CurrentUserSid < 0 )
    {
      v6 = 329LL;
LABEL_6:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v6,
        (__int64)"onecoreuap\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
        (const char *)(unsigned int)CurrentUserSid);
      Windows::Internal::String::~String(&v10);
      return v5;
    }
    CurrentUserSid = IsChildAccount(v10, &v9);
    v5 = CurrentUserSid;
    if ( CurrentUserSid < 0 )
    {
      v6 = 330LL;
      goto LABEL_6;
    }
    Windows::Internal::String::~String(&v10);
  }
  *(_BYTE *)this = v9 != 0;
  return 0LL;
}
