/*
 * XREFs of ?SaveHistoryEx@CExplorerBrowser@@UEAAJPEAUIStream@@PEAUIBindCtx@@@Z @ 0x1803C01B0
 * Callers:
 *     ?SaveHistory@CExplorerBrowser@@UEAAJPEAUIStream@@@Z @ 0x1803C01A0 (-SaveHistory@CExplorerBrowser@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     BindCtx_ContainsObject @ 0x1800DD860 (BindCtx_ContainsObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_SaveHistory@CExplorerBrowser@@AEAAJPEAUIStream@@@Z @ 0x1803C11A0 (-_SaveHistory@CExplorerBrowser@@AEAAJPEAUIStream@@@Z.c)
 */

__int64 __fastcall CExplorerBrowser::SaveHistoryEx(CExplorerBrowser *this, struct IStream *a2, struct IBindCtx *a3)
{
  int v6; // esi
  __int64 v7; // rdi
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF

  if ( a3 )
  {
    if ( (unsigned int)BindCtx_ContainsObject((__int64)a3, (__int64)L"Internal Navigation") )
    {
      v7 = *((_QWORD *)this + 18);
      if ( v7 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v7 + 120LL))(
               v7,
               0LL,
               &GUID_4f77badd_a032_41c7_b32f_0b44570df139,
               &v9);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, struct IStream *, struct IBindCtx *))(*(_QWORD *)v9 + 64LL))(
                 v9,
                 a2,
                 a3);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
    else
    {
      return (unsigned int)-2147467263;
    }
  }
  else
  {
    return (unsigned int)CExplorerBrowser::_SaveHistory((CExplorerBrowser *)((char *)this - 152), a2);
  }
  return (unsigned int)v6;
}
