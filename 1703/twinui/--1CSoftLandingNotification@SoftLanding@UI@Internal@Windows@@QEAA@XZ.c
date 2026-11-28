/*
 * XREFs of ??1CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@QEAA@XZ @ 0x18043D628
 * Callers:
 *     ??1CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAA@XZ @ 0x18043D654 (--1CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAA@XZ.c)
 *     ?Release@?$CRefCountedObject@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@@@UEAAKXZ @ 0x18043EFC0 (-Release@-$CRefCountedObject@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@@@UEAAKX.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEAUSOFTLANDING_NOTIFICATION@2345@@Z @ 0x18043E868 (-DeleteNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEAUSOFTLANDING.c)
 */

void __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingNotification::~CSoftLandingNotification(
        Windows::Internal::UI::SoftLanding::CSoftLandingNotification *this)
{
  HRESULT v1; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = Windows::Internal::UI::SoftLanding::CSoftLandingNotification::DeleteNotification(this);
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x1Cu, "shell\\twinui\\softlanding\\lib\\softlandingpresenter.h", v1);
}
