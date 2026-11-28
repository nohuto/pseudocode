/*
 * XREFs of ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x18003349C
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@@Z @ 0x180080454 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@@Z.c)
 *     ?InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z @ 0x1800BCD7C (-InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?_EnumValues@CProgidArray@@AEAAX_NPEAUIQuerySource@@@Z @ 0x1800335DC (-_EnumValues@CProgidArray@@AEAAX_NPEAUIQuerySource@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CProgidArray::EnumerateCapableFileHandlers(CProgidArray *this, const unsigned __int16 *a2)
{
  struct IQuerySource *v4[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v5[264]; // [rsp+40h] [rbp-C0h] BYREF

  if ( !*((_BYTE *)this + 32) )
  {
    *((_BYTE *)this + 32) = 1;
    if ( (int)StringCchPrintfW(v5, 0x104uLL, L"%s\\OpenWithProgids", a2) >= 0 )
    {
      v4[0] = 0LL;
      if ( (int)QuerySourceCreateFromKey(0xFFFFFFFF80000000uLL, v5, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, v4) >= 0 )
        CProgidArray::_EnumValues(this, 0, v4[0]);
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(v4);
    }
    if ( (int)StringCchPrintfW(
                v5,
                0x104uLL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts\\%s\\OpenWithProgids",
                a2) >= 0 )
    {
      v4[0] = 0LL;
      if ( (int)QuerySourceCreateFromKey(-2147483647LL, v5, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, v4) >= 0 )
        CProgidArray::_EnumValues(this, 1, v4[0]);
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(v4);
    }
  }
}
