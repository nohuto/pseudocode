/*
 * XREFs of ?DoWork@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x180395570
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z @ 0x180065420 (-GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z.c)
 *     ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z @ 0x1800654D0 (-GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180090668 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_ExtractNullSelection@CMetadataExtractorWorkItem@@IEAAXK@Z @ 0x18018C280 (-_ExtractNullSelection@CMetadataExtractorWorkItem@@IEAAXK@Z.c)
 *     ?_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z @ 0x180396A04 (-_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CMetadataExtractorWorkItem::DoWork(CMetadataExtractorWorkItem *this)
{
  HRESULT v2; // edi
  struct IShellItemArray *v3; // r8
  HRESULT v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rcx
  struct IShellItemArray *v8; // [rsp+30h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&PreviewPane_MetadataExtractorDoWork_Start);
  GIT_RegisterProgress(
    *((_DWORD *)this + 40),
    (__int64)&GUID_1888049c_721c_431e_9a63_78fe745d1eea,
    (unsigned int *)this + 41);
  v2 = PSCreateMemoryPropertyStore(&GUID_3017056d_9a91_4e90_937d_746c72abbf4f, (void **)this + 10);
  if ( v2 >= 0 )
  {
    if ( *((_DWORD *)this + 45) )
    {
      v3 = 0LL;
      v2 = -2147467259;
      v8 = 0LL;
      if ( *((_QWORD *)this + 9) )
      {
        v4 = CMarshaledInterface::_Unmarshal(
               (CMetadataExtractorWorkItem *)((char *)this + 72),
               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               (void **)&v8,
               1);
        v3 = v8;
        v2 = v4;
      }
      if ( v2 >= 0 )
        CMetadataExtractorWorkItem::_ExtractSelection(this, *((_DWORD *)this + 45), v3);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v8);
    }
    else
    {
      CMetadataExtractorWorkItem::_ExtractNullSelection(this, *((_DWORD *)this + 44));
    }
  }
  if ( !*((_DWORD *)this + 29) )
    *((_DWORD *)this + 29) = 1;
  v5 = *((_QWORD *)this + 13);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v5 + 24LL))(
      v5,
      L"MetadataExtractorWorkItem",
      0LL,
      1LL);
    *((_DWORD *)this + 28) = 1;
  }
  GIT_UnregisterProgress(*((_DWORD *)this + 40), &GUID_1888049c_721c_431e_9a63_78fe745d1eea, *((_DWORD *)this + 41));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v6, (__int64)&PreviewPane_MetadataExtractorDoWork_Stop);
  return (unsigned int)v2;
}
