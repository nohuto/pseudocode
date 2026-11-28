/*
 * XREFs of ?Explore@CShellDispatch@@UEAAJUtagVARIANT@@@Z @ 0x18048A7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?ExecuteFolder@CShellDispatch@@IEAAJUtagVARIANT@@PEBG@Z @ 0x18048A6FC (-ExecuteFolder@CShellDispatch@@IEAAJUtagVARIANT@@PEBG@Z.c)
 */

__int64 __fastcall CShellDispatch::Explore(CShellDispatch *this, struct tagVARIANT *a2)
{
  IRecordInfo *pRecInfo; // xmm1_8
  struct tagVARIANT v4; // [rsp+20h] [rbp-28h] BYREF

  pRecInfo = a2->pRecInfo;
  *(_OWORD *)&v4.vt = *(_OWORD *)&a2->vt;
  v4.pRecInfo = pRecInfo;
  return CShellDispatch::ExecuteFolder(this, &v4, L"explore");
}
