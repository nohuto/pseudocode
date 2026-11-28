/*
 * XREFs of sub_140050D88 @ 0x140050D88
 * Callers:
 *     sub_140050CE0 @ 0x140050CE0 (sub_140050CE0.c)
 * Callees:
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     sub_140050374 @ 0x140050374 (sub_140050374.c)
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x140050784 (-Free@-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ.c)
 *     ?Free@?$CAutoPtr@PEAX$1?HandleClose@@YAXPEAX@Z@@AEAAXXZ @ 0x1400507AC (-Free@-$CAutoPtr@PEAX$1-HandleClose@@YAXPEAX@Z@@AEAAXXZ.c)
 *     sub_1400507D4 @ 0x1400507D4 (sub_1400507D4.c)
 *     sub_140050FB0 @ 0x140050FB0 (sub_140050FB0.c)
 *     sub_1400517FC @ 0x1400517FC (sub_1400517FC.c)
 */

__int64 __fastcall sub_140050D88(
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
  int v20; // ebx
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
  v17 = sub_1400517FC(a4, cbAuthBuffer, (__int64)&lpAccountName);
  if ( v17 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x24u,
        (__int64)&WPP_470b51f7ded9c7242f1ad5b0777174f0_Traceguids,
        v17);
    }
    goto LABEL_7;
  }
  if ( a8 )
  {
    hExistingToken = 0LL;
    CAutoPtr<void *,&void HandleClose(void *)>::Free(&hExistingToken);
    v18 = (_WORD *)a7;
    v19 = (WCHAR *)lpAccountName;
    if ( (unsigned int)sub_140050374(a1, a2, a3, a7, (__int64)lpAccountName, (__int64)&hExistingToken) )
    {
      v20 = sub_1400507D4(v19, v18, v11, v14, v24, Sid);
      if ( v20 )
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
      v20 = sub_140050FB0(hExistingToken, Sid);
      if ( v20 )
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
        WPP_SF_D(*((_QWORD *)v21 + 2), v22, (__int64)&WPP_470b51f7ded9c7242f1ad5b0777174f0_Traceguids, v20);
LABEL_24:
        v13 = v20;
        goto LABEL_16;
      }
      *(_DWORD *)v11 = 1;
    }
    a7 = 0LL;
    lpAccountName = 0LL;
    *a10 = v18;
    *v12 = v19;
LABEL_16:
    CAutoPtr<void *,&void HandleClose(void *)>::Free(&hExistingToken);
    goto LABEL_17;
  }
LABEL_7:
  *(_DWORD *)v11 = 0;
LABEL_17:
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&lpAccountName);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&a7);
  return v13;
}
