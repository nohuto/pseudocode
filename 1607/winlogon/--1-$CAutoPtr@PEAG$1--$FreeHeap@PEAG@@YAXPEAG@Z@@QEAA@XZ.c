/*
 * XREFs of ??1?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@QEAA@XZ @ 0x140061E8C
 * Callers:
 *     EasLogonS4UAux @ 0x140062538 (EasLogonS4UAux.c)
 *     GetConnectedAccountUserInfo @ 0x14006287C (GetConnectedAccountUserInfo.c)
 *     GetLockoutUserInfoFromAuthInfoActual @ 0x140062E28 (GetLockoutUserInfoFromAuthInfoActual.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::~CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>()
{
  return CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free();
}
