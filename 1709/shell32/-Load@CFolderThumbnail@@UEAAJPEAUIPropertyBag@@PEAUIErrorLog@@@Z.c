/*
 * XREFs of ?Load@CFolderThumbnail@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1803FC2E0
 * Callers:
 *     ?InitNew@CFolderThumbnail@@UEAAJXZ @ 0x1803FC130 (-InitNew@CFolderThumbnail@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderThumbnail::Load(CFolderThumbnail *this, struct IPropertyBag *a2, struct IErrorLog *a3)
{
  __int64 result; // rax

  *((_WORD *)this + 32) = 0;
  if ( a2 )
    PSPropertyBag_ReadStr(a2, L"Logo", (LPWSTR)this + 32, 260);
  *((_WORD *)this + 292) = 0;
  if ( a2 )
    PSPropertyBag_ReadStr(a2, L"WideLogo", (LPWSTR)this + 292, 260);
  result = 0LL;
  *((_BYTE *)this + 44) = 1;
  return result;
}
