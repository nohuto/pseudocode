/*
 * XREFs of ?InvokeVerb@CFolderItem@@UEAAJUtagVARIANT@@@Z @ 0x180505190
 * Callers:
 *     <none>
 * Callees:
 *     ?InvokeVerbEx@CFolderItem@@UEAAJUtagVARIANT@@0@Z @ 0x1805051F0 (-InvokeVerbEx@CFolderItem@@UEAAJUtagVARIANT@@0@Z.c)
 */

__int64 __fastcall CFolderItem::InvokeVerb(CFolderItem *this, struct tagVARIANT *a2)
{
  __int128 v2; // xmm0
  IRecordInfo *pRecInfo; // xmm1_8
  struct tagVARIANT v5; // [rsp+20h] [rbp-40h] BYREF
  struct tagVARIANT v6; // [rsp+40h] [rbp-20h] BYREF

  memset(&v5, 0, sizeof(v5));
  *(_OWORD *)&v6.vt = *(_OWORD *)&v5.vt;
  v2 = *(_OWORD *)&a2->vt;
  v6.pRecInfo = (IRecordInfo *)((unsigned __int128)0LL >> 112);
  pRecInfo = a2->pRecInfo;
  *(_OWORD *)&v5.vt = v2;
  v5.pRecInfo = pRecInfo;
  return CFolderItem::InvokeVerbEx(this, &v5, &v6);
}
