/*
 * XREFs of ?_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1800129E0
 * Callers:
 *     ?Extract@CExtractIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180012960 (-Extract@CExtractIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 * Callees:
 *     Shell_GetImageLists @ 0x180070E80 (Shell_GetImageLists.c)
 *     SHDefExtractIconW @ 0x1800C6FA0 (SHDefExtractIconW.c)
 *     ImageList_GetIcon @ 0x180564C54 (ImageList_GetIcon.c)
 */

HRESULT __fastcall CExtractIcon::_ExtractW(
        __int64 this,
        const unsigned __int16 *a2,
        __int64 a3,
        HICON *a4,
        HICON *a5,
        UINT nIconSize)
{
  HICON *phiconSmall; // r14
  int v8; // edi
  __int64 v10; // rbx
  HRESULT result; // eax
  UINT v12; // ebx
  __int64 v13; // rax
  HIMAGELIST phimlSmall; // [rsp+30h] [rbp-28h] BYREF
  HIMAGELIST phiml; // [rsp+60h] [rbp+8h] BYREF

  phiconSmall = a5;
  v8 = a3;
  v10 = this;
  result = 1;
  if ( (*(_BYTE *)(this + 32) & 8) == 0 )
    goto LABEL_2;
  this = 42LL;
  if ( *a2 == 42 && !a2[1] )
  {
    Shell_GetImageLists(&phiml, &phimlSmall);
    if ( a4 )
      *a4 = ImageList_GetIcon(phiml, v8, 0);
    if ( phiconSmall )
      *phiconSmall = ImageList_GetIcon(phimlSmall, v8, 0);
    result = 0;
  }
  v8 = 0;
  if ( result == 1 )
  {
LABEL_2:
    v12 = *(_DWORD *)(v10 + 32);
    v13 = Global_WindowsStorage_Untyped_rgshil(this, a2, a3);
    if ( (unsigned __int16)nIconSize > *(int *)(v13 + 56) )
      v12 |= 0x100u;
    return SHDefExtractIconW(a2, v8, v12, a4, phiconSmall, nIconSize);
  }
  return result;
}
