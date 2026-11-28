/*
 * XREFs of ?SetBOOL@CFTAssocInfo@@UEAAJKH@Z @ 0x18041A470
 * Callers:
 *     <none>
 * Callees:
 *     ?RSDeleteValue@CRegSupport@@UEAAHPEBG0@Z @ 0x1803C4480 (-RSDeleteValue@CRegSupport@@UEAAHPEBG0@Z.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x1803C4574 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 */

__int64 __fastcall CFTAssocInfo::SetBOOL(CFTAssocInfo *this, int a2, int a3)
{
  int v3; // edx
  int v4; // edx
  CRegSupport *v6; // rbx
  int v7; // eax

  if ( *((_DWORD *)this + 274) != 2 )
    return 2147942487LL;
  v3 = a2 - 1;
  if ( !v3 )
    return CFTAssocInfo::_SetEditFlagSet(this, 1u, a3);
  v4 = v3 - 3;
  if ( v4 )
  {
    if ( v4 != 4 )
      return 2147942487LL;
    return CFTAssocInfo::_SetBrowseInPlace(this, a3);
  }
  else
  {
    if ( a3 )
    {
      v6 = (CFTAssocInfo *)((char *)this + 8);
      CRegSupport::RSDeleteValue((CFTAssocInfo *)((char *)this + 8), 0LL, L"NeverShowExt");
      v7 = CRegSupport::RSSetTextValue(v6, 0LL, L"AlwaysShowExt", &pszStart, 0xFFFFFFFF);
    }
    else
    {
      v7 = CRegSupport::RSDeleteValue((CFTAssocInfo *)((char *)this + 8), 0LL, L"AlwaysShowExt");
    }
    return v7 == 0 ? 0x80004005 : 0;
  }
}
