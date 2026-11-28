/*
 * XREFs of ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x140050784
 * Callers:
 *     ??1?$CAutoPtr@PEAU_KERB_S4U_LOGON@@$1??$FreeHeap@PEAU_KERB_S4U_LOGON@@@@YAXPEAU1@@Z@@QEAA@XZ @ 0x14004FDC4 (--1-$CAutoPtr@PEAU_KERB_S4U_LOGON@@$1--$FreeHeap@PEAU_KERB_S4U_LOGON@@@@YAXPEAU1@@Z@@QEAA@XZ.c)
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x14004FF6C (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 *     sub_140050468 @ 0x140050468 (sub_140050468.c)
 *     sub_1400507D4 @ 0x1400507D4 (sub_1400507D4.c)
 *     sub_140050D88 @ 0x140050D88 (sub_140050D88.c)
 *     sub_140050FB0 @ 0x140050FB0 (sub_140050FB0.c)
 *     sub_1400517FC @ 0x1400517FC (sub_1400517FC.c)
 *     sub_140057228 @ 0x140057228 (sub_140057228.c)
 *     sub_1400573B4 @ 0x1400573B4 (sub_1400573B4.c)
 *     sub_140057ED8 @ 0x140057ED8 (sub_140057ED8.c)
 * Callees:
 *     ??$FreeHeap@PEAG@@YAXPEAG@Z @ 0x14004FD94 (--$FreeHeap@PEAG@@YAXPEAG@Z.c)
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
