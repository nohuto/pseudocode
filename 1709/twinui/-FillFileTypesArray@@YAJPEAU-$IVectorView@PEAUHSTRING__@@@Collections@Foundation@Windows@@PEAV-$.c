/*
 * XREFs of ?FillFileTypesArray@@YAJPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x1803783D8
 * Callers:
 *     ?_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z @ 0x18036DB50 (-_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z.c)
 *     ?v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPEAUICondition@@@Z @ 0x180385C00 (-v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPE.c)
 * Callees:
 *     DPA_Create @ 0x1800B6E90 (DPA_Create.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z @ 0x180367CE0 (--$-0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1803691EC (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x1803775B0 (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ?_AddFileTypeToArray@@YAJPEBGPEAV?$CDPACoTaskMem@G@@@Z @ 0x180384678 (-_AddFileTypeToArray@@YAJPEBGPEAV-$CDPACoTaskMem@G@@@Z.c)
 *     DPA_DeleteAllPtrs @ 0x1804811D0 (DPA_DeleteAllPtrs.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FillFileTypesArray(
        Windows::Foundation::Collections::IVectorView<HSTRING__ *> *pvvFileTypesFilter,
        CDPACoTaskMem<unsigned short> *pdpaFileTypes)
{
  unsigned int v4; // ecx
  signed int v5; // ebx
  _DPA *v6; // rax
  unsigned int v7; // edi
  const wchar_t *v8; // rdx
  const Windows::Internal::String *v9; // rax
  const wchar_t *StringRawBuffer; // rax
  unsigned int cFileTypes; // [rsp+20h] [rbp-40h] BYREF
  Windows::Internal::String str; // [rsp+28h] [rbp-38h] BYREF
  __int64 v14; // [rsp+30h] [rbp-30h]
  Windows::Internal::StringReference v15; // [rsp+38h] [rbp-28h] BYREF

  v14 = -2LL;
  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(pdpaFileTypes);
  v4 = 0;
  cFileTypes = 0;
  if ( pvvFileTypesFilter )
  {
    v5 = pvvFileTypesFilter->get_Size(pvvFileTypesFilter, &cFileTypes);
    v4 = cFileTypes;
  }
  else
  {
    v5 = 0;
  }
  if ( v5 >= 0 )
  {
    if ( v4 )
    {
      v6 = g_pfn_DPA_Create(v4 + 1);
      pdpaFileTypes->m_hdpa = v6;
      v5 = v6 == 0LL ? 0x8007000E : 0;
      if ( v6 )
      {
        v5 = _AddFileTypeToArray(L"*", pdpaFileTypes);
        v7 = 0;
        if ( cFileTypes )
        {
          while ( v5 >= 0 )
          {
            str._hstring = 0LL;
            v5 = pvvFileTypesFilter->GetAt(pvvFileTypesFilter, v7, (HSTRING__ **)&str);
            if ( v5 >= 0 )
            {
              Windows::Internal::StringReference::StringReference(&v15, (const wchar_t (*)[2])v8);
              if ( Windows::Internal::operator==(&str, v9) )
              {
                if ( pdpaFileTypes->m_hdpa )
                  g_pfn_DPA_DeleteAllPtrs(pdpaFileTypes->m_hdpa);
                if ( str._hstring )
                  WindowsDeleteString(str._hstring);
                return (unsigned int)v5;
              }
              StringRawBuffer = WindowsGetStringRawBuffer(str._hstring, 0LL);
              v5 = _AddFileTypeToArray(StringRawBuffer, pdpaFileTypes);
            }
            if ( str._hstring )
              WindowsDeleteString(str._hstring);
            if ( ++v7 >= cFileTypes )
              return (unsigned int)v5;
          }
        }
      }
    }
  }
  return (unsigned int)v5;
}
