/*
 * XREFs of ?DoWork@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x180393720
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z @ 0x180022978 (-GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z.c)
 *     ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z @ 0x180022A28 (-GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180026A70 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_ExtractNullSelection@CMetadataExtractorWorkItem@@IEAAXK@Z @ 0x18018F270 (-_ExtractNullSelection@CMetadataExtractorWorkItem@@IEAAXK@Z.c)
 *     ?_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z @ 0x180394B94 (-_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CMetadataExtractorWorkItem::DoWork(CMetadataExtractorWorkItem *this)
{
  int v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rcx
  struct IShellItemArray *v6; // [rsp+30h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &PreviewPane_MetadataExtractorDoWork_Start);
  GIT_RegisterProgress(
    *((_DWORD *)this + 40),
    (__int64)&GUID_1888049c_721c_431e_9a63_78fe745d1eea,
    (unsigned int *)this + 41);
  v2 = PSCreateMemoryPropertyStore(&GUID_3017056d_9a91_4e90_937d_746c72abbf4f, (void **)this + 10);
  if ( v2 >= 0 )
  {
    if ( *((_DWORD *)this + 45) )
    {
      v6 = 0LL;
      v2 = -2147467259;
      if ( *((_QWORD *)this + 9) )
      {
        v2 = CMarshaledInterface::_Unmarshal(
               (CMetadataExtractorWorkItem *)((char *)this + 72),
               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               (void **)&v6,
               1);
        if ( v2 >= 0 )
          CMetadataExtractorWorkItem::_ExtractSelection(this, *((_DWORD *)this + 45), v6);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v6);
    }
    else
    {
      CMetadataExtractorWorkItem::_ExtractNullSelection(this, *((_DWORD *)this + 44));
    }
  }
  if ( !*((_DWORD *)this + 29) )
    *((_DWORD *)this + 29) = 1;
  v3 = *((_QWORD *)this + 13);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v3 + 24LL))(
      v3,
      L"MetadataExtractorWorkItem",
      0LL,
      1LL);
    *((_DWORD *)this + 28) = 1;
  }
  GIT_UnregisterProgress(*((_DWORD *)this + 40), &GUID_1888049c_721c_431e_9a63_78fe745d1eea, *((_DWORD *)this + 41));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v4, &PreviewPane_MetadataExtractorDoWork_Stop);
  return (unsigned int)v2;
}
