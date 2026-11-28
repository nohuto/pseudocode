/*
 * XREFs of ?DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x180424DC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18011D348 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z @ 0x180124AF0 (-GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z.c)
 *     ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z @ 0x180124BD8 (-GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_ExtractNullSelection@CPreviewTitleAreaWorkItem@@IEAAXK@Z @ 0x180425B24 (-_ExtractNullSelection@CPreviewTitleAreaWorkItem@@IEAAXK@Z.c)
 *     ?_ExtractSelection@CPreviewTitleAreaWorkItem@@IEAAXKPEAUIShellItemArray@@@Z @ 0x180425D6C (-_ExtractSelection@CPreviewTitleAreaWorkItem@@IEAAXKPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CPreviewTitleAreaWorkItem::DoWork(CPreviewTitleAreaWorkItem *this)
{
  int v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rcx
  struct IShellItemArray *v6; // [rsp+30h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &PreviewPane_MetadataExtractorDoWork_Start);
  GIT_RegisterProgress(*((_DWORD *)this + 38), &GUID_9800906a_0ff7_4bf3_8c75_665b304c2fb7, (unsigned int *)this + 39);
  v2 = PSCreateMemoryPropertyStore(&GUID_3017056d_9a91_4e90_937d_746c72abbf4f, (void **)this + 10);
  if ( v2 >= 0 )
  {
    if ( *((_DWORD *)this + 43) )
    {
      v6 = 0LL;
      v2 = -2147467259;
      if ( *((_QWORD *)this + 9) )
      {
        v2 = CMarshaledInterface::_Unmarshal(
               (CPreviewTitleAreaWorkItem *)((char *)this + 72),
               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               (void **)&v6,
               1);
        if ( v2 >= 0 )
          CPreviewTitleAreaWorkItem::_ExtractSelection(this, *((_DWORD *)this + 43), v6);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v6);
    }
    else
    {
      CPreviewTitleAreaWorkItem::_ExtractNullSelection(this, *((_DWORD *)this + 42));
    }
  }
  v3 = *((_QWORD *)this + 13);
  if ( v3
    && (*(int (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v3 + 24LL))(
         v3,
         L"PreviewTitleAreaWorkItem",
         0LL,
         1LL) >= 0 )
  {
    *((_BYTE *)this + 112) = 1;
  }
  GIT_UnregisterProgress(*((_DWORD *)this + 38), &GUID_9800906a_0ff7_4bf3_8c75_665b304c2fb7, *((_DWORD *)this + 39));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v4, &PreviewPane_MetadataExtractorDoWork_Stop);
  return (unsigned int)v2;
}
