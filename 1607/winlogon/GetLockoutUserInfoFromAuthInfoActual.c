/*
 * XREFs of GetLockoutUserInfoFromAuthInfoActual @ 0x140062E28
 * Callers:
 *     GetLockoutUserInfoFromAuthInfo @ 0x140062D80 (GetLockoutUserInfoFromAuthInfo.c)
 * Callees:
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x14006192C (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ??1?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@QEAA@XZ @ 0x140061E8C (--1-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@QEAA@XZ.c)
 *     ??1?$CAutoPtr@PEAX$1?HandleClose@@YAXPEAX@Z@@QEAA@XZ @ 0x140061E98 (--1-$CAutoPtr@PEAX$1-HandleClose@@YAXPEAX@Z@@QEAA@XZ.c)
 *     EasLogonS4U @ 0x140062444 (EasLogonS4U.c)
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x140062854 (-Free@-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ.c)
 *     GetConnectedAccountUserInfo @ 0x14006287C (GetConnectedAccountUserInfo.c)
 *     GetLockoutUserInfoFromToken @ 0x140063050 (GetLockoutUserInfoFromToken.c)
 *     ParseUserInfo @ 0x140063878 (ParseUserInfo.c)
 */

__int64 __fastcall GetLockoutUserInfoFromAuthInfoActual(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        void *a4,
        DWORD cbAuthBuffer,
        LPCWSTR lpAccountName,
        __int64 a7,
        int a8,
        PSID Sid,
        _QWORD *a10,
        HANDLE hExistingToken)
{
  WCHAR *v11; // rsi
  _QWORD *v12; // r13
  unsigned int v13; // edi
  _DWORD *v14; // r12
  _QWORD *v16; // rax
  int v17; // r9d
  _WORD *v18; // r14
  WCHAR *v19; // r15
  int ConnectedAccountUserInfo; // ebx
  CMachine *v21; // rcx
  unsigned __int16 v22; // dx
  int v24; // [rsp+20h] [rbp-10h]

  v11 = (WCHAR *)lpAccountName;
  v12 = hExistingToken;
  v13 = 0;
  v14 = (_DWORD *)a7;
  v16 = a10;
  *(_DWORD *)lpAccountName = 0;
  *v12 = 0LL;
  *v14 = 0;
  *v16 = 0LL;
  a8 = 0;
  a7 = 0LL;
  lpAccountName = 0LL;
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&lpAccountName);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&a7);
  v17 = ParseUserInfo(a4, cbAuthBuffer, (__int64)&lpAccountName);
  if ( v17 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x24u,
        (__int64)&WPP_c8fd5232485035cce8246bb5578da8d0_Traceguids,
        v17);
    }
    goto LABEL_7;
  }
  if ( a8 )
  {
    hExistingToken = 0LL;
    SH<void *,SH_HANDLE>::Reset(&hExistingToken);
    v18 = (_WORD *)a7;
    v19 = (WCHAR *)lpAccountName;
    if ( (unsigned int)EasLogonS4U(a1, a2, a3, a7, (__int64)lpAccountName, (__int64)&hExistingToken) )
    {
      ConnectedAccountUserInfo = GetConnectedAccountUserInfo(v19, v18, v11, v14, v24, Sid);
      if ( ConnectedAccountUserInfo )
      {
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_24;
        }
        v22 = 38;
        goto LABEL_23;
      }
    }
    else
    {
      ConnectedAccountUserInfo = GetLockoutUserInfoFromToken(hExistingToken, Sid);
      if ( ConnectedAccountUserInfo )
      {
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_24;
        }
        v22 = 37;
LABEL_23:
        WPP_SF_D(
          *((_QWORD *)v21 + 2),
          v22,
          (__int64)&WPP_c8fd5232485035cce8246bb5578da8d0_Traceguids,
          ConnectedAccountUserInfo);
LABEL_24:
        v13 = ConnectedAccountUserInfo;
        goto LABEL_16;
      }
      *(_DWORD *)v11 = 1;
    }
    a7 = 0LL;
    lpAccountName = 0LL;
    *a10 = v18;
    *v12 = v19;
LABEL_16:
    CAutoPtr<void *,&void HandleClose(void *)>::~CAutoPtr<void *,&void HandleClose(void *)>(&hExistingToken);
    goto LABEL_17;
  }
LABEL_7:
  *(_DWORD *)v11 = 0;
LABEL_17:
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::~CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>();
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::~CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>();
  return v13;
}
