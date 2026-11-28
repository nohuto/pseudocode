/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18001FC90
 * Callers:
 *     ?JointDivider_Paint@@YAXPEAUHDC__@@AEBUCRect@Geometry@@1W4DEVICE_SCALE_FACTOR@@PEAUHFONT__@@@Z @ 0x18001FB9C (-JointDivider_Paint@@YAXPEAUHDC__@@AEBUCRect@Geometry@@1W4DEVICE_SCALE_FACTOR@@PEAUHFONT__@@@Z.c)
 *     _CCortanaExperienceManager::RemoveRectFromRegion_::_1_::dtor$0 @ 0x1801F57A2 (_CCortanaExperienceManager--RemoveRectFromRegion_--_1_--dtor$0.c)
 *     _CCortanaExperienceManager::ApplyCortanaWindowRegion_::_1_::dtor$0 @ 0x1801F6C5C (_CCortanaExperienceManager--ApplyCortanaWindowRegion_--_1_--dtor$0.c)
 *     _BadgeWindow::_scalar_deleting_destructor__::_1_::dtor$3 @ 0x180353090 (_BadgeWindow--_scalar_deleting_destructor__--_1_--dtor$3.c)
 *     _BadgeWindow::EnsureFont_::_1_::dtor$0 @ 0x18035360F (_BadgeWindow--EnsureFont_--_1_--dtor$0.c)
 *     __anonymous_namespace_::GetBitmapFromThumbnailBuffer_::_1_::dtor$1 @ 0x180441D7F (__anonymous_namespace_--GetBitmapFromThumbnailBuffer_--_1_--dtor$1.c)
 *     __anonymous_namespace_::GetBitmapFromThumbnailBuffer_::_1_::dtor$3 @ 0x180441D97 (__anonymous_namespace_--GetBitmapFromThumbnailBuffer_--_1_--dtor$3.c)
 *     __anonymous_namespace_::GetDummyBitmap_::_1_::dtor$1 @ 0x180441F35 (__anonymous_namespace_--GetDummyBitmap_--_1_--dtor$1.c)
 *     __anonymous_namespace_::HICONFromCBitmap_::_1_::dtor$0 @ 0x1804427C3 (__anonymous_namespace_--HICONFromCBitmap_--_1_--dtor$0.c)
 *     _NotesManager::_SetDefaultIconForThumbnail_::_1_::dtor$0 @ 0x18044D2F6 (_NotesManager--_SetDefaultIconForThumbnail_--_1_--dtor$0.c)
 *     _NotesManager::_SetIconBitmap_::_1_::dtor$0 @ 0x18044D3A2 (_NotesManager--_SetIconBitmap_--_1_--dtor$0.c)
 *     _NotesManager::s_NotesBackgroundWndProc_::_1_::dtor$1 @ 0x18044FA3F (_NotesManager--s_NotesBackgroundWndProc_--_1_--dtor$1.c)
 *     _NotesManager::s_TopWndProc_::_1_::dtor$0 @ 0x18044FD58 (_NotesManager--s_TopWndProc_--_1_--dtor$0.c)
 *     ?_SetWindowRgn@CDragVisual@@AEAAXXZ @ 0x1805601B4 (-_SetWindowRgn@CDragVisual@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,0,std::nullptr_t>>>(
        void **a1)
{
  void *v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return DeleteObject(v1);
  return result;
}
