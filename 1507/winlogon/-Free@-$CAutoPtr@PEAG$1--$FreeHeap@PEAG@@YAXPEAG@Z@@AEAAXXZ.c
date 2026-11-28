/*
 * XREFs of ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x14004F244
 * Callers:
 *     ??1?$CAutoPtr@PEAU_KERB_S4U_LOGON@@$1??$FreeHeap@PEAU_KERB_S4U_LOGON@@@@YAXPEAU1@@Z@@QEAA@XZ @ 0x14004E884 (--1-$CAutoPtr@PEAU_KERB_S4U_LOGON@@$1--$FreeHeap@PEAU_KERB_S4U_LOGON@@@@YAXPEAU1@@Z@@QEAA@XZ.c)
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x14004EA2C (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 *     sub_14004EF28 @ 0x14004EF28 (sub_14004EF28.c)
 *     sub_14004F294 @ 0x14004F294 (sub_14004F294.c)
 *     sub_14004F848 @ 0x14004F848 (sub_14004F848.c)
 *     sub_14004FA70 @ 0x14004FA70 (sub_14004FA70.c)
 *     sub_1400502BC @ 0x1400502BC (sub_1400502BC.c)
 *     sub_140055BD8 @ 0x140055BD8 (sub_140055BD8.c)
 *     sub_140055D64 @ 0x140055D64 (sub_140055D64.c)
 *     sub_140056888 @ 0x140056888 (sub_140056888.c)
 * Callees:
 *     ??$FreeHeap@PEAG@@YAXPEAG@Z @ 0x14004E854 (--$FreeHeap@PEAG@@YAXPEAG@Z.c)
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
