/*
 * XREFs of ?ReportHydrationProgress@CFilePlaceholder@@AEAAJXZ @ 0x18037E17C
 * Callers:
 *     ?s_HandleProgress@CFilePlaceholder@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18037F5F0 (-s_HandleProgress@CFilePlaceholder@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$DownloadAndGoUI_UpdateProgress@AEAKAEAKAEAK@CloudFilesTelemetry@@SAXAEAK00@Z @ 0x18037C6C0 (--$DownloadAndGoUI_UpdateProgress@AEAKAEAKAEAK@CloudFilesTelemetry@@SAXAEAK00@Z.c)
 *     ?GetTransferProgress@CFilePlaceholder@@AEAAJPEAK0@Z @ 0x18037D880 (-GetTransferProgress@CFilePlaceholder@@AEAAJPEAK0@Z.c)
 */

__int64 __fastcall CFilePlaceholder::ReportHydrationProgress(CFilePlaceholder *this)
{
  __int64 v2; // rdx
  int TransferProgress; // edi
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  if ( !*((_QWORD *)this + 100) )
  {
    v2 = 838LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (__int64)"shell\\shell32\\fileplaceholder.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  if ( !*((_QWORD *)this + 101) )
  {
    v2 = 839LL;
    goto LABEL_3;
  }
  TransferProgress = CFilePlaceholder::GetTransferProgress(this, &v8, &v7);
  if ( TransferProgress < 0 )
  {
    v5 = 843LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v5,
      (__int64)"shell\\shell32\\fileplaceholder.cpp",
      (const char *)(unsigned int)TransferProgress);
    return (unsigned int)TransferProgress;
  }
  if ( v7 )
  {
    if ( v7 != 100 )
    {
      v2 = 850LL;
      goto LABEL_3;
    }
    TransferProgress = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 100) + 32LL))(
                         *((_QWORD *)this + 100),
                         *((_QWORD *)this + 102) * (unsigned __int64)v8 / 0x64);
    if ( TransferProgress < 0 )
    {
      v5 = 851LL;
      goto LABEL_8;
    }
    CloudFilesTelemetry::DownloadAndGoUI_UpdateProgress<unsigned long &,unsigned long &,unsigned long &>(
      (int *)&v8,
      (int *)&v7,
      (int *)this + 199);
    ++*((_DWORD *)this + 217);
    *((_BYTE *)this + 865) = 1;
  }
  return 0LL;
}
