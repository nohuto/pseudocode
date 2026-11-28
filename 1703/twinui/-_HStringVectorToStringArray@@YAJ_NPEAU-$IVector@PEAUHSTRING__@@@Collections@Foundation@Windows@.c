/*
 * XREFs of ?_HStringVectorToStringArray@@YAJ_NPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAKPEAPEAPEAG@Z @ 0x1803F2BEC
 * Callers:
 *     ?InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803F1A64 (-InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@Applic.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BA334 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?FreeStringArray@@YAXKPEAPEAG@Z @ 0x1803EE5B4 (-FreeStringArray@@YAXKPEAPEAG@Z.c)
 *     GetDataObjectFormatNameFromFriendlyName @ 0x1804BF9D0 (GetDataObjectFormatNameFromFriendlyName.c)
 */

__int64 __fastcall _HStringVectorToStringArray(
        bool fNeedToProcessString,
        Windows::Foundation::Collections::IVector<HSTRING__ *> *pvhstr,
        unsigned int *pcElems,
        wchar_t ***pprgsz)
{
  int DataObjectFormatNameFromFriendlyName; // ebx
  unsigned __int64 v9; // rcx
  unsigned int v10; // edi
  const wchar_t *StringRawBuffer; // rax
  unsigned int v12; // r8d
  unsigned __int64 v13; // r9
  int v14; // eax
  unsigned __int64 v15; // r9
  unsigned __int64 v17; // [rsp+20h] [rbp-268h]
  HSTRING__ *hstr; // [rsp+30h] [rbp-258h] BYREF
  wchar_t szDataObjectFormatName[256]; // [rsp+40h] [rbp-248h] BYREF

  FreeStringArray(*pcElems, (LPVOID *)*pprgsz);
  *pprgsz = 0LL;
  DataObjectFormatNameFromFriendlyName = pvhstr->get_Size(pvhstr, pcElems);
  if ( DataObjectFormatNameFromFriendlyName < 0 || !*pcElems )
    return (unsigned int)DataObjectFormatNameFromFriendlyName;
  v9 = *pcElems;
  *pprgsz = 0LL;
  if ( !is_mul_ok(v9, 8uLL) )
    return (unsigned int)-2147024362;
  DataObjectFormatNameFromFriendlyName = CTCoAllocPolicy::Alloc((void *)v9, 1, 8 * v9, (void **)pprgsz);
  if ( DataObjectFormatNameFromFriendlyName < 0 )
    return (unsigned int)DataObjectFormatNameFromFriendlyName;
  v10 = 0;
  while ( v10 < *pcElems )
  {
    DataObjectFormatNameFromFriendlyName = pvhstr->GetAt(pvhstr, v10, &hstr);
    if ( DataObjectFormatNameFromFriendlyName >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(hstr, 0LL);
      if ( !fNeedToProcessString )
      {
        v15 = -1LL;
        do
          ++v15;
        while ( StringRawBuffer[v15] );
        v14 = _AllocStringWorker<CTCoAllocPolicy>(*pprgsz, v10, StringRawBuffer, v15, v17, &(*pprgsz)[v10]);
        goto LABEL_17;
      }
      DataObjectFormatNameFromFriendlyName = GetDataObjectFormatNameFromFriendlyName(
                                               StringRawBuffer,
                                               szDataObjectFormatName,
                                               v12);
      if ( DataObjectFormatNameFromFriendlyName >= 0 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( szDataObjectFormatName[v13] );
        v14 = _AllocStringWorker<CTCoAllocPolicy>(
                (void *)v10,
                *(_DWORD *)pprgsz + 8 * v10,
                szDataObjectFormatName,
                v13,
                v17,
                &(*pprgsz)[v10]);
LABEL_17:
        DataObjectFormatNameFromFriendlyName = v14;
      }
    }
    ++v10;
    if ( DataObjectFormatNameFromFriendlyName < 0 )
      break;
  }
  if ( DataObjectFormatNameFromFriendlyName < 0 )
  {
    FreeStringArray(*pcElems, (LPVOID *)*pprgsz);
    *pprgsz = 0LL;
  }
  return (unsigned int)DataObjectFormatNameFromFriendlyName;
}
