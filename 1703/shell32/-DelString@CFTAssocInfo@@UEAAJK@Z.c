/*
 * XREFs of ?DelString@CFTAssocInfo@@UEAAJK@Z @ 0x1804167E0
 * Callers:
 *     <none>
 * Callees:
 *     ?RSDeleteValue@CRegSupport@@UEAAHPEBG0@Z @ 0x1803BFF30 (-RSDeleteValue@CRegSupport@@UEAAHPEBG0@Z.c)
 */

__int64 __fastcall CFTAssocInfo::DelString(CFTAssocInfo *this, int a2)
{
  if ( *((_DWORD *)this + 274) == 1 && a2 == 4 )
    return !CRegSupport::RSDeleteValue((CFTAssocInfo *)((char *)this + 8), 0LL, 0LL) ? 0x80004005 : 0;
  else
    return 2147942487LL;
}
