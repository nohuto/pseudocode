/*
 * XREFs of ?_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1800428D0
 * Callers:
 *     ?Extract@CExtractIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180042BA0 (-Extract@CExtractIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 * Callees:
 *     Shell_GetImageLists @ 0x18002A240 (Shell_GetImageLists.c)
 *     SHDefExtractIconW @ 0x1800C3A70 (SHDefExtractIconW.c)
 *     ImageList_GetIcon @ 0x180530C74 (ImageList_GetIcon.c)
 */

HRESULT __fastcall CExtractIcon::_ExtractW(
        CExtractIcon *this,
        const unsigned __int16 *a2,
        int a3,
        HICON *a4,
        HICON *a5,
        UINT nIconSize)
{
  HICON *phiconSmall; // r14
  HRESULT result; // eax
  UINT v12; // ebx
  HIMAGELIST phimlSmall; // [rsp+30h] [rbp-28h] BYREF
  HIMAGELIST phiml; // [rsp+60h] [rbp+8h] BYREF

  phiconSmall = a5;
  result = 1;
  if ( (*((_BYTE *)this + 32) & 8) == 0 )
    goto LABEL_2;
  if ( *a2 == 42 && !a2[1] )
  {
    Shell_GetImageLists(&phiml, &phimlSmall);
    if ( a4 )
      *a4 = ImageList_GetIcon(phiml, a3, 0);
    if ( phiconSmall )
      *phiconSmall = ImageList_GetIcon(phimlSmall, a3, 0);
    result = 0;
  }
  a3 = 0;
  if ( result == 1 )
  {
LABEL_2:
    v12 = *((_DWORD *)this + 8);
    if ( (unsigned __int16)nIconSize > *(int *)(Global_WindowsStorage_Untyped_rgshil() + 56) )
      v12 |= 0x100u;
    return SHDefExtractIconW(a2, a3, v12, a4, phiconSmall, nIconSize);
  }
  return result;
}
