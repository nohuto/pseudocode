/*
 * XREFs of ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x14004FF6C
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140005DE0 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 * Callees:
 *     sub_140007450 @ 0x140007450 (sub_140007450.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     memset_0 @ 0x14002C2AE (memset_0.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x140050784 (-Free@-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ.c)
 *     sub_140050CE0 @ 0x140050CE0 (sub_140050CE0.c)
 *     sub_140050FB0 @ 0x140050FB0 (sub_140050FB0.c)
 *     sub_140051D60 @ 0x140051D60 (sub_140051D60.c)
 *     sub_140051F44 @ 0x140051F44 (sub_140051F44.c)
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
  unsigned int v13; // eax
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
  char pSid; // [rsp+90h] [rbp-59h] BYREF
  _BYTE v27[79]; // [rsp+91h] [rbp-58h] BYREF

  v9 = 0LL;
  v10 = (int)a1;
  v25 = a4;
  *a9 = 0;
  v24 = a3;
  v23 = a2;
  if ( !a6 || a6 == -1073741715 || a6 == -1073741718 )
  {
    pSid = 0;
    memset_0(v27, 0, 0x43uLL);
    v20 = 0;
    v12 = 0LL;
    v21 = 0LL;
    v19 = 0;
    v22 = 0LL;
    if ( hExistingToken )
    {
      v14 = 1;
      v13 = sub_140050FB0(hExistingToken, &pSid);
    }
    else
    {
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v22);
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v21);
      v13 = sub_140050CE0(v10, v23, v24, (_DWORD)v25, a5, (__int64)&v20, (__int64)&v19);
      v14 = v20;
      v12 = v21;
      v9 = v22;
    }
    v15 = v13;
    if ( v13 )
      goto LABEL_21;
    if ( !v14 )
      goto LABEL_20;
    v16 = v19;
    if ( !v19 && !(unsigned int)sub_140007450(&pSid) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Au, (__int64)&WPP_470b51f7ded9c7242f1ad5b0777174f0_Traceguids);
      }
      goto LABEL_20;
    }
    if ( a6 < 0 )
    {
      v15 = sub_140051D60(a7, &pSid, v12, v9, v16, (unsigned int)a9);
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
        WPP_SF_D(*((_QWORD *)v17 + 2), v18, (__int64)&WPP_470b51f7ded9c7242f1ad5b0777174f0_Traceguids, v15);
        goto LABEL_21;
      }
    }
    else
    {
      v15 = sub_140051F44(a7, &pSid, v16);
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
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v22);
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v21);
    return v15;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x39u, (__int64)&WPP_470b51f7ded9c7242f1ad5b0777174f0_Traceguids, a6);
  }
  return 0LL;
}
