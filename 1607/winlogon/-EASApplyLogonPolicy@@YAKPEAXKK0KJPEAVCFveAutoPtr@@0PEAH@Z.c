/*
 * XREFs of ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x140062040
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140019840 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 * Callees:
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     GetMaxDevicePasswordFailedAttempts @ 0x14001AB40 (GetMaxDevicePasswordFailedAttempts.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x140062854 (-Free@-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ.c)
 *     GetLockoutUserInfoFromAuthInfo @ 0x140062D80 (GetLockoutUserInfoFromAuthInfo.c)
 *     GetLockoutUserInfoFromToken @ 0x140063050 (GetLockoutUserInfoFromToken.c)
 *     ProcessLogonFailure @ 0x140063DD0 (ProcessLogonFailure.c)
 *     ProcessLogonSuccess @ 0x140063FB4 (ProcessLogonSuccess.c)
 */

__int64 __fastcall EASApplyLogonPolicy(
        void *a1,
        int a2,
        int a3,
        void *a4,
        unsigned int a5,
        int a6,
        struct CFveAutoPtr *a7,
        HANDLE hExistingToken,
        int *a9)
{
  unsigned __int16 *v9; // rdi
  int v10; // r15d
  unsigned __int16 *v12; // rbx
  unsigned int LockoutUserInfoFromToken; // eax
  int v14; // r15d
  unsigned int v15; // esi
  unsigned int v16; // esi
  CMachine *v17; // rcx
  unsigned __int16 v18; // dx
  int v19; // [rsp+60h] [rbp-89h] BYREF
  int v20; // [rsp+64h] [rbp-85h] BYREF
  unsigned __int16 *v21; // [rsp+68h] [rbp-81h] BYREF
  unsigned __int16 *v22; // [rsp+70h] [rbp-79h] BYREF
  int v23; // [rsp+78h] [rbp-71h]
  int v24; // [rsp+7Ch] [rbp-6Dh]
  void *v25; // [rsp+80h] [rbp-69h]
  _BYTE pSid[80]; // [rsp+90h] [rbp-59h] BYREF

  v9 = 0LL;
  v10 = (int)a1;
  v25 = a4;
  *a9 = 0;
  v23 = a3;
  v24 = a2;
  if ( !a6 || a6 == -1073741715 || a6 == -1073741718 )
  {
    memset_0(pSid, 0, 0x44uLL);
    v20 = 0;
    v12 = 0LL;
    v22 = 0LL;
    v19 = 0;
    v21 = 0LL;
    if ( hExistingToken )
    {
      v14 = 1;
      LockoutUserInfoFromToken = GetLockoutUserInfoFromToken(hExistingToken, pSid);
    }
    else
    {
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v21);
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v22);
      LockoutUserInfoFromToken = GetLockoutUserInfoFromAuthInfo(
                                   v10,
                                   v24,
                                   v23,
                                   (_DWORD)v25,
                                   a5,
                                   (__int64)&v20,
                                   (__int64)&v19);
      v14 = v20;
      v12 = v22;
      v9 = v21;
    }
    v15 = LockoutUserInfoFromToken;
    if ( LockoutUserInfoFromToken )
      goto LABEL_21;
    if ( !v14 )
      goto LABEL_20;
    v16 = v19;
    if ( !v19 && !(unsigned int)GetMaxDevicePasswordFailedAttempts(pSid) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Au, (__int64)&WPP_c8fd5232485035cce8246bb5578da8d0_Traceguids);
      }
      goto LABEL_20;
    }
    if ( a6 < 0 )
    {
      v15 = ProcessLogonFailure(a7, pSid, v12, v9, v16, (unsigned int)a9);
      if ( v15 )
      {
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_21;
        }
        v18 = 60;
LABEL_33:
        WPP_SF_D(*((_QWORD *)v17 + 2), v18, (__int64)&WPP_c8fd5232485035cce8246bb5578da8d0_Traceguids, v15);
        goto LABEL_21;
      }
    }
    else
    {
      v15 = ProcessLogonSuccess(a7, pSid, v16);
      if ( v15 )
      {
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_21;
        }
        v18 = 59;
        goto LABEL_33;
      }
    }
LABEL_20:
    v15 = 0;
LABEL_21:
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v21);
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v22);
    return v15;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x39u, (__int64)&WPP_c8fd5232485035cce8246bb5578da8d0_Traceguids, a6);
  }
  return 0LL;
}
