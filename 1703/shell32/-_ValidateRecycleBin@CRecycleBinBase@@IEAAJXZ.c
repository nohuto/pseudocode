/*
 * XREFs of ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x180055A5C
 * Callers:
 *     ?_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z @ 0x1800559CC (-_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z.c)
 *     ?IsEmpty@CRecycleBinBase@@UEAAJXZ @ 0x180055D90 (-IsEmpty@CRecycleBinBase@@UEAAJXZ.c)
 *     ?EnumItems@CRecycleBinBase@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z @ 0x180409A20 (-EnumItems@CRecycleBinBase@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z.c)
 *     ?GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z @ 0x180409B40 (-GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z.c)
 *     ?GetIDList@CRecycleBinBase@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180409C60 (-GetIDList@CRecycleBinBase@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z @ 0x18040A120 (-PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z.c)
 *     ?PurgeItems@CRecycleBinBase@@UEAAJPEBGPEAUIFileOperation@@@Z @ 0x18040A210 (-PurgeItems@CRecycleBinBase@@UEAAJPEBGPEAUIFileOperation@@@Z.c)
 *     ?_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z @ 0x18040A7EC (-_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z.c)
 * Callees:
 *     ?EnsureRecycleBinLocation@@YAJPEBG@Z @ 0x18002892C (-EnsureRecycleBinLocation@@YAJPEBG@Z.c)
 */

__int64 __fastcall CRecycleBinBase::_ValidateRecycleBin(CRecycleBinBase *this, __int64 a2, unsigned __int64 a3)
{
  int v3; // edi
  unsigned int v5; // edx
  signed int v6; // eax

  v3 = 0;
  v5 = -2147467259;
  if ( *((_DWORD *)this + 14) )
  {
    if ( *((_DWORD *)this + 32) )
    {
      return *((_DWORD *)this + 33) == 0 ? 0x80004005 : 0;
    }
    else
    {
      v6 = EnsureRecycleBinLocation(*((const unsigned __int16 **)this + 5), 2147500037LL, a3);
      *((_DWORD *)this + 32) = 1;
      v5 = v6;
      LOBYTE(v3) = v6 >= 0;
      *((_DWORD *)this + 33) = v3;
    }
  }
  return v5;
}
