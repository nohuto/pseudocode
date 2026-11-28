/*
 * XREFs of ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHICON__@@XZ @ 0x18057A840
 * Callers:
 *     TileIconLoader::GetBitmapFromExtractIcon @ 0x18057A890 (TileIconLoader--GetBitmapFromExtractIcon.c)
 *     TileIconLoader::GetFallbackIcon_0 @ 0x18057AD6C (TileIconLoader--GetFallbackIcon_0.c)
 *     TileIconLoader::GetIconFromImageList @ 0x18057B638 (TileIconLoader--GetIconFromImageList.c)
 * Callees:
 *     <none>
 */

HICON *__fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,0,std::nullptr_t>>>::operator&(
        HICON *a1)
{
  HICON v1; // rsi
  DWORD LastError; // ebx

  v1 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    DestroyIcon(v1);
    SetLastError(LastError);
  }
  *a1 = 0LL;
  return a1;
}
