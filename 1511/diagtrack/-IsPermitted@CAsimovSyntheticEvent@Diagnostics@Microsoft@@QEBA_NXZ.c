/*
 * XREFs of ?IsPermitted@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18002D08C
 * Callers:
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x18002D104 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 * Callees:
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x180049994 (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAsimovSyntheticEvent::IsPermitted(
        Microsoft::Diagnostics::CAsimovSyntheticEvent *this)
{
  int v1; // edx
  int v2; // edx
  int v3; // eax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_DWORD *)this + 14);
  if ( v1 )
  {
    v2 = v1 - 1;
    if ( v2 )
    {
      if ( v2 != 1 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x63,
          (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\asimovsyntheticevent.cpp",
          (const char *)0x80070057LL,
          v5);
        JUMPOUT(0x1800A6336LL);
      }
      v3 = *(unsigned __int8 *)Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo(
                                 &gs_lifetimeManager,
                                 &v7,
                                 0LL) >> 3;
    }
    else
    {
      v3 = *(unsigned __int8 *)Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo(
                                 &gs_lifetimeManager,
                                 &v7,
                                 0LL) >> 1;
    }
  }
  else
  {
    v3 = *(unsigned __int8 *)Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo(
                               &gs_lifetimeManager,
                               &v7,
                               0LL) >> 2;
  }
  return v3 & 1;
}
