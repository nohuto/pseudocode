/*
 * XREFs of ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x140062854
 * Callers:
 *     ??1?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@QEAA@XZ @ 0x140061E8C (--1-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@QEAA@XZ.c)
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x140062040 (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 *     EasLogonS4UAux @ 0x140062538 (EasLogonS4UAux.c)
 *     GetConnectedAccountUserInfo @ 0x14006287C (GetConnectedAccountUserInfo.c)
 *     GetLockoutUserInfoFromAuthInfoActual @ 0x140062E28 (GetLockoutUserInfoFromAuthInfoActual.c)
 *     GetLockoutUserInfoFromToken @ 0x140063050 (GetLockoutUserInfoFromToken.c)
 *     ParseUserInfo @ 0x140063878 (ParseUserInfo.c)
 *     GetLockoutCounter @ 0x1400693E4 (GetLockoutCounter.c)
 *     GetUserStateKeyName @ 0x140069570 (GetUserStateKeyName.c)
 *     SetLockoutCounter @ 0x14006A054 (SetLockoutCounter.c)
 * Callees:
 *     ??$FreeHeap@PEAG@@YAXPEAG@Z @ 0x140061E5C (--$FreeHeap@PEAG@@YAXPEAG@Z.c)
 */

void __fastcall CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    FreeHeap<unsigned short *>(v2);
    *a1 = 0LL;
  }
}
