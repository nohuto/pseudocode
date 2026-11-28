/*
 * XREFs of ?SetLockScreenCreativeHelper@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJAEBULOCK_SCREEN_CREATIVE@@@Z @ 0x180192F5C
 * Callers:
 *     ?DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ @ 0x1801928A0 (-DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromWin32Bool@@YAJH@Z @ 0x1800AAA98 (-ResultFromWin32Bool@@YAJH@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800D6FE0 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180128030 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z @ 0x180192B60 (-GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z.c)
 *     ?WriteCreativeToMachineRegistry@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBULOCK_SCREEN_CREATIVE@@PEBG@Z @ 0x180193A80 (-WriteCreativeToMachineRegistry@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBULOCK_S.c)
 *     ?WriteCreativeToRegistry@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBULOCK_SCREEN_CREATIVE@@@Z @ 0x180193C0C (-WriteCreativeToRegistry@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBULOCK_SCREEN_C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreativeFramework::LockScreenCreativeConfigHelpers::SetLockScreenCreativeHelper(
        CreativeFramework::LockScreenCreativeConfigHelpers *this,
        const struct LOCK_SCREEN_CREATIVE *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  CreativeFramework::LockScreenCreativeConfigHelpers *v5; // rax
  unsigned __int16 **v6; // rdx
  int CurrentUserSidString; // eax
  const unsigned __int16 *v8; // r8
  __int64 v9; // rdx
  const WCHAR *v10; // rbx
  PSID *v11; // rax
  BOOL v12; // eax
  signed int v13; // eax
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  PSID v16; // rbx
  ULONG LengthSid; // eax
  NTSTATUS v18; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  PSID pSid; // [rsp+58h] [rbp+10h] BYREF
  LPCWSTR StringSid; // [rsp+60h] [rbp+18h] BYREF

  v3 = CreativeFramework::LockScreenCreativeConfigHelpers::WriteCreativeToRegistry(this, a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE9,
      (__int64)"internal\\shell\\inc\\lockscreencreativeconfighelpers.h",
      (const char *)(unsigned int)v3);
    return v4;
  }
  StringSid = 0LL;
  v5 = (CreativeFramework::LockScreenCreativeConfigHelpers *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&StringSid);
  CurrentUserSidString = CreativeFramework::LockScreenCreativeConfigHelpers::GetCurrentUserSidString(v5, v6);
  v4 = CurrentUserSidString;
  if ( CurrentUserSidString >= 0 )
  {
    CurrentUserSidString = CreativeFramework::LockScreenCreativeConfigHelpers::WriteCreativeToMachineRegistry(
                             this,
                             (const struct LOCK_SCREEN_CREATIVE *)StringSid,
                             v8);
    v4 = CurrentUserSidString;
    if ( CurrentUserSidString < 0 )
    {
      v9 = 237LL;
      goto LABEL_7;
    }
    pSid = 0LL;
    v10 = StringSid;
    v11 = (PSID *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::operator&((__int64)&pSid);
    v12 = ConvertStringSidToSidW(v10, v11);
    v13 = ResultFromWin32Bool(v12);
    v4 = v13;
    if ( v13 >= 0 )
    {
      if ( !IsValidSid(pSid)
        || (v16 = pSid,
            LengthSid = GetLengthSid(pSid),
            v18 = RtlPublishWnfStateData(WNF_SHEL_LOCKSCREEN_IMAGE_CHANGED, 0LL, v16, LengthSid, 0LL),
            v4 = v18 | 0x10000000,
            v18 >= 0) )
      {
        v4 = 0;
LABEL_15:
        if ( pSid )
          LocalFree(pSid);
        goto LABEL_17;
      }
      v14 = v4;
      v15 = 248LL;
    }
    else
    {
      v14 = (unsigned int)v13;
      v15 = 240LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"internal\\shell\\inc\\lockscreencreativeconfighelpers.h",
      (const char *)v14);
    goto LABEL_15;
  }
  v9 = 236LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"internal\\shell\\inc\\lockscreencreativeconfighelpers.h",
    (const char *)(unsigned int)CurrentUserSidString);
LABEL_17:
  if ( StringSid )
    CoTaskMemFree((LPVOID)StringSid);
  return v4;
}
