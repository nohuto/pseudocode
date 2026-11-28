/*
 * XREFs of ?DoWork@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x1804040E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800C4524 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     GIT_RegisterProgress @ 0x180127E60 (GIT_RegisterProgress.c)
 *     GIT_UnregisterProgress @ 0x180127F4C (GIT_UnregisterProgress.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_ExtractNullSelection@CMetadataExtractorWorkItem@@IEAAXK@Z @ 0x180405A14 (-_ExtractNullSelection@CMetadataExtractorWorkItem@@IEAAXK@Z.c)
 *     ?_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z @ 0x180405CD0 (-_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CMetadataExtractorWorkItem::DoWork(CMetadataExtractorWorkItem *this)
{
  int v2; // esi
  __int64 v3; // r14
  struct IShellItemArray *v5; // [rsp+20h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &PreviewPane_MetadataExtractorDoWork_Start);
  GIT_RegisterProgress(
    *((unsigned int *)this + 40),
    &GUID_1888049c_721c_431e_9a63_78fe745d1eea,
    (unsigned int *)this + 41);
  v2 = PSCreateMemoryPropertyStore(&GUID_3017056d_9a91_4e90_937d_746c72abbf4f, (void **)this + 10);
  if ( v2 >= 0 )
  {
    if ( *((_DWORD *)this + 45) )
    {
      v5 = 0LL;
      v2 = -2147467259;
      if ( *((_QWORD *)this + 9) )
      {
        v2 = CMarshaledInterface::_Unmarshal(
               (CMetadataExtractorWorkItem *)((char *)this + 72),
               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               (void **)&v5,
               1);
        if ( v2 >= 0 )
          CMetadataExtractorWorkItem::_ExtractSelection(this, *((_DWORD *)this + 45), v5);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v5);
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
    (*(void (__fastcall **)(_QWORD, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v3 + 24LL))(
      *((_QWORD *)this + 13),
      L"MetadataExtractorWorkItem",
      0LL,
      1LL);
    *((_DWORD *)this + 28) = 1;
  }
  GIT_UnregisterProgress(
    *((unsigned int *)this + 40),
    &GUID_1888049c_721c_431e_9a63_78fe745d1eea,
    *((_DWORD *)this + 41));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &PreviewPane_MetadataExtractorDoWork_Stop);
  return (unsigned int)v2;
}
