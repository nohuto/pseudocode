/*
 * XREFs of ??0ATManager@@QEAA@XZ @ 0x1802241CC
 * Callers:
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x180225BFC (-GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z.c)
 * Callees:
 *     ??0StartList@@QEAA@H@Z @ 0x180224FF4 (--0StartList@@QEAA@H@Z.c)
 */

ATManager *__fastcall ATManager::ATManager(ATManager *this)
{
  __int64 v1; // rcx

  StartList::StartList(this, 1);
  *(_DWORD *)(v1 + 248) = 10;
  *(_QWORD *)(v1 + 208) = 0LL;
  *(_QWORD *)(v1 + 216) = 0LL;
  *(_QWORD *)(v1 + 224) = 0LL;
  *(_QWORD *)(v1 + 232) = 0LL;
  *(_QWORD *)(v1 + 240) = 0LL;
  return (ATManager *)v1;
}
