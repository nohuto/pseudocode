/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180256E30
 * Callers:
 *     _BadgeWindow::LoadFonts_::_1_::dtor$0 @ 0x180257885 (_BadgeWindow--LoadFonts_--_1_--dtor$0.c)
 *     __anonymous_namespace_::GetBitmapFromThumbnailBuffer_::_1_::dtor$1 @ 0x180346354 (__anonymous_namespace_--GetBitmapFromThumbnailBuffer_--_1_--dtor$1.c)
 *     __anonymous_namespace_::GetBitmapFromThumbnailBuffer_::_1_::dtor$3 @ 0x18034636C (__anonymous_namespace_--GetBitmapFromThumbnailBuffer_--_1_--dtor$3.c)
 *     __anonymous_namespace_::GetBitmapFromWicBitmapSource_::_1_::dtor$2 @ 0x180346738 (__anonymous_namespace_--GetBitmapFromWicBitmapSource_--_1_--dtor$2.c)
 *     __anonymous_namespace_::GetBitmapFromWicBitmapSource_::_1_::dtor$4 @ 0x180346750 (__anonymous_namespace_--GetBitmapFromWicBitmapSource_--_1_--dtor$4.c)
 *     __anonymous_namespace_::GetDummyBitmap_::_1_::dtor$1 @ 0x180346B92 (__anonymous_namespace_--GetDummyBitmap_--_1_--dtor$1.c)
 *     _NotesManager::_SetDefaultIconForThumbnail_::_1_::dtor$1 @ 0x180363EC4 (_NotesManager--_SetDefaultIconForThumbnail_--_1_--dtor$1.c)
 *     _NotesManager::_SetIconBitmap_::_1_::dtor$3 @ 0x180364484 (_NotesManager--_SetIconBitmap_--_1_--dtor$3.c)
 *     _NotesManager::s_TopWndProc_::_1_::dtor$0 @ 0x180367ECC (_NotesManager--s_TopWndProc_--_1_--dtor$0.c)
 *     _OOBEExperienceManager::SetDefaultIconForProxyWindowThumbnail_::_1_::dtor$0 @ 0x18036AE70 (_OOBEExperienceManager--SetDefaultIconForProxyWindowThumbnail_--_1_--dtor$0.c)
 *     ?JointDivider_Paint@@YAXPEAUHDC__@@AEBUCRect@Geometry@@1W4DEVICE_SCALE_FACTOR@@PEAUHFONT__@@@Z @ 0x18048DAF4 (-JointDivider_Paint@@YAXPEAUHDC__@@AEBUCRect@Geometry@@1W4DEVICE_SCALE_FACTOR@@PEAUHFONT__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t>>>(
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HFONT__ *,0,std::nullptr_t> > > *this)
{
  HFONT__ *m_ptr; // rcx

  m_ptr = this->m_ptr;
  if ( m_ptr )
    DeleteObject(m_ptr);
}
