/*
 * XREFs of ?DeleteNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEAUSOFTLANDING_NOTIFICATION@2345@@Z @ 0x1805129E0
 * Callers:
 *     ??1CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@QEAA@XZ @ 0x180511530 (--1CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@QEAA@XZ.c)
 *     _lambda_962635a1310b4d17cb4c8c23b2e02f6f_::operator() @ 0x1805117F0 (_lambda_962635a1310b4d17cb4c8c23b2e02f6f_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingNotification::DeleteNotification(HSTRING *a1)
{
  HSTRING v2; // rcx
  HRESULT v3; // eax
  unsigned __int32 v4; // edi
  __int64 v5; // rdx
  HSTRING v7; // rcx
  HSTRING v8; // rcx
  HSTRING v9; // rcx
  HSTRING v10; // rcx
  HSTRING v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *a1;
  if ( v2 )
  {
    v3 = WindowsDeleteString(v2);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 70LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.h",
        (const char *)(unsigned int)v3);
      return v4;
    }
    *a1 = 0LL;
  }
  v7 = a1[1];
  if ( v7 )
  {
    v3 = WindowsDeleteString(v7);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 75LL;
      goto LABEL_4;
    }
    a1[1] = 0LL;
  }
  v8 = a1[2];
  if ( v8 )
  {
    v3 = WindowsDeleteString(v8);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 80LL;
      goto LABEL_4;
    }
    a1[2] = 0LL;
  }
  v9 = a1[3];
  if ( v9 )
  {
    v3 = WindowsDeleteString(v9);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 85LL;
      goto LABEL_4;
    }
    a1[3] = 0LL;
  }
  v10 = a1[4];
  if ( v10 )
  {
    v3 = WindowsDeleteString(v10);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 90LL;
      goto LABEL_4;
    }
    a1[4] = 0LL;
  }
  v11 = a1[6];
  if ( v11 )
  {
    v3 = WindowsDeleteString(v11);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 95LL;
      goto LABEL_4;
    }
    a1[6] = 0LL;
  }
  return 0LL;
}
