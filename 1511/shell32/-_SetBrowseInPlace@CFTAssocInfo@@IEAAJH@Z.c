/*
 * XREFs of ?_SetBrowseInPlace@CFTAssocInfo@@IEAAJH@Z @ 0x1804A0DE8
 * Callers:
 *     ?SetBOOL@CFTAssocInfo@@UEAAJKH@Z @ 0x18049F890 (-SetBOOL@CFTAssocInfo@@UEAAJKH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?RSDeleteValue@CRegSupport@@UEAAHPEBG0@Z @ 0x180434280 (-RSDeleteValue@CRegSupport@@UEAAHPEBG0@Z.c)
 */

__int64 __fastcall CFTAssocInfo::_SetBrowseInPlace(CFTAssocInfo *this, int a2)
{
  CRegSupport *v2; // rdi
  int v4; // eax
  int v6; // [rsp+40h] [rbp-28h] BYREF
  BOOL v7; // [rsp+48h] [rbp-20h] BYREF

  v2 = (CFTAssocInfo *)((char *)this + 8);
  v7 = 4;
  if ( (*(unsigned int (__fastcall **)(char *, _QWORD, const unsigned __int16 *, int *, BOOL *))(*((_QWORD *)this + 1)
                                                                                               + 88LL))(
         (char *)this + 8,
         0LL,
         L"BrowserFlags",
         &v6,
         &v7) )
  {
    if ( a2 )
      v4 = v6 & 0xFFFFFFF7;
    else
      v4 = v6 | 8;
  }
  else
  {
    if ( a2 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v4 = 8;
  }
  v6 = v4;
  if ( v4 )
  {
    v7 = v4;
    (*(void (__fastcall **)(CRegSupport *, _QWORD, const unsigned __int16 *, BOOL *, int, int, int))(*(_QWORD *)v2 + 80LL))(
      v2,
      0LL,
      L"BrowserFlags",
      &v7,
      4,
      4,
      -1);
    return 0LL;
  }
LABEL_7:
  CRegSupport::RSDeleteValue(v2, 0LL, L"BrowserFlags");
  return 0LL;
}
