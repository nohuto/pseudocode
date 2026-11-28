/*
 * XREFs of ?SetLockScreenCreativeHelper@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJAEBULOCK_SCREEN_CREATIVE@@@Z @ 0x180186EC8
 * Callers:
 *     ?DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ @ 0x1801867F0 (-DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180073590 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180082BE0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180117660 (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z @ 0x180186AA4 (-GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z.c)
 *     ?WriteCreativeToMachineRegistry@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBULOCK_SCREEN_CREATIVE@@PEBG@Z @ 0x180187A40 (-WriteCreativeToMachineRegistry@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBULOCK_S.c)
 *     ?WriteCreativeToRegistry@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBULOCK_SCREEN_CREATIVE@@@Z @ 0x180187C10 (-WriteCreativeToRegistry@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBULOCK_SCREEN_C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreativeFramework::LockScreenCreativeConfigHelpers::SetLockScreenCreativeHelper(
        CreativeFramework::LockScreenCreativeConfigHelpers *this,
        const struct LOCK_SCREEN_CREATIVE *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  unsigned __int16 **v6; // rdx
  int CurrentUserSidString; // eax
  const unsigned __int16 *v8; // r8
  unsigned int v9; // edi
  WCHAR *v10; // rbx
  __int64 v11; // rdx
  signed int Error; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  PSID v15; // rdi
  ULONG LengthSid; // eax
  NTSTATUS v17; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  PSID Sid; // [rsp+58h] [rbp+10h] BYREF
  LPCWSTR StringSid; // [rsp+60h] [rbp+18h] BYREF

  v3 = CreativeFramework::LockScreenCreativeConfigHelpers::WriteCreativeToRegistry(this, a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xE6,
      (__int64)"internal\\shell\\inc\\lockscreencreativeconfighelpers.h",
      (const char *)(unsigned int)v3);
    return v4;
  }
  StringSid = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&StringSid,
    0LL);
  CurrentUserSidString = CreativeFramework::LockScreenCreativeConfigHelpers::GetCurrentUserSidString(
                           (CreativeFramework::LockScreenCreativeConfigHelpers *)&StringSid,
                           v6);
  v9 = CurrentUserSidString;
  v10 = (WCHAR *)StringSid;
  if ( CurrentUserSidString >= 0 )
  {
    CurrentUserSidString = CreativeFramework::LockScreenCreativeConfigHelpers::WriteCreativeToMachineRegistry(
                             this,
                             (const struct LOCK_SCREEN_CREATIVE *)StringSid,
                             v8);
    v9 = CurrentUserSidString;
    if ( CurrentUserSidString < 0 )
    {
      v11 = 234LL;
      goto LABEL_7;
    }
    Sid = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
      &Sid,
      0LL);
    if ( ConvertStringSidToSidW(v10, &Sid) || (Error = ResultFromKnownLastError(), v9 = Error, Error >= 0) )
    {
      if ( !IsValidSid(Sid)
        || (v15 = Sid,
            LengthSid = GetLengthSid(Sid),
            v17 = RtlPublishWnfStateData(WNF_SHEL_LOCKSCREEN_IMAGE_CHANGED, 0LL, v15, LengthSid, 0LL),
            v9 = v17 | 0x10000000,
            v17 >= 0) )
      {
        v9 = 0;
LABEL_16:
        if ( Sid )
          LocalFree(Sid);
        goto LABEL_18;
      }
      v13 = v9;
      v14 = 245LL;
    }
    else
    {
      v13 = (unsigned int)Error;
      v14 = 237LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v14,
      (__int64)"internal\\shell\\inc\\lockscreencreativeconfighelpers.h",
      (const char *)v13);
    goto LABEL_16;
  }
  v11 = 233LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v11,
    (__int64)"internal\\shell\\inc\\lockscreencreativeconfighelpers.h",
    (const char *)(unsigned int)CurrentUserSidString);
LABEL_18:
  if ( v10 )
    CoTaskMemFree(v10);
  return v9;
}
