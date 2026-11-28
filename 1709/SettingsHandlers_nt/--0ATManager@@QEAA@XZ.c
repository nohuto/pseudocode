/*
 * XREFs of ??0ATManager@@QEAA@XZ @ 0x1801F7B70
 * Callers:
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x1801F9710 (-GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z.c)
 * Callees:
 *     ??0StartList@@QEAA@H@Z @ 0x1801F8870 (--0StartList@@QEAA@H@Z.c)
 */

ATManager *__fastcall ATManager::ATManager(ATManager *this)
{
  __int64 v1; // rcx

  StartList::StartList(this, 1);
  *(_DWORD *)(v1 + 296) = 10;
  *(_QWORD *)(v1 + 256) = 0LL;
  *(_QWORD *)(v1 + 264) = 0LL;
  *(_QWORD *)(v1 + 272) = 0LL;
  *(_QWORD *)(v1 + 280) = 0LL;
  *(_QWORD *)(v1 + 288) = 0LL;
  return (ATManager *)v1;
}
