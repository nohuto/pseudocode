/*
 * XREFs of ?CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z @ 0x1801F4600
 * Callers:
 *     ?ScanKGLForFSECompat@IsGameManager@@AEAAJXZ @ 0x1801F2C48 (-ScanKGLForFSECompat@IsGameManager@@AEAAJXZ.c)
 *     ?GetGameEntryFromGameConfig@CQueryKnownGameList@@UEAAJPEAUGameConfig@ExecutionModel@@PEAPEAUIGameEntry@KnownGameList@@@Z @ 0x1801F4A00 (-GetGameEntryFromGameConfig@CQueryKnownGameList@@UEAAJPEAUGameConfig@ExecutionModel@@PEAPEAUIGam.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCEnumerateEntries@@V1@AEAPEAEAEAK@Details@WRL@Microsoft@@YAJPEAPEAVCEnumerateEntries@@AEAPEAEAEAK@Z @ 0x1801F4494 (--$MakeAndInitialize@VCEnumerateEntries@@V1@AEAPEAEAEAK@Details@WRL@Microsoft@@YAJPEAPEAVCEnumer.c)
 */

__int64 __fastcall KnownGameList::CreateEnumerateEntriesInstance(
        CEnumerateEntries **ppIEnumerateEntries,
        unsigned __int8 *pEntriesData,
        unsigned int byteCount)
{
  CEnumerateEntries *ptr; // rbx
  unsigned int v5; // edx
  unsigned int v6; // edi
  HRESULT v7; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<CEnumerateEntries> spEnumerateEntries; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int8 *arg1; // [rsp+48h] [rbp+10h] BYREF
  unsigned int arg2; // [rsp+50h] [rbp+18h] BYREF

  arg2 = byteCount;
  arg1 = pEntriesData;
  ptr = 0LL;
  spEnumerateEntries.ptr_ = 0LL;
  if ( !ppIEnumerateEntries )
  {
    v5 = 1378;
LABEL_5:
    v6 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    goto LABEL_9;
  }
  if ( !pEntriesData )
  {
    v5 = 1379;
    goto LABEL_5;
  }
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CEnumerateEntries,CEnumerateEntries,unsigned char * &,unsigned long &>(
         &spEnumerateEntries.ptr_,
         &arg1,
         &arg2);
  v6 = v7;
  if ( v7 >= 0 )
  {
    v6 = 0;
    *ppIEnumerateEntries = spEnumerateEntries.ptr_;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x565u,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v7);
    ptr = spEnumerateEntries.ptr_;
  }
LABEL_9:
  if ( ptr )
    ptr->Release(ptr);
  return v6;
}
