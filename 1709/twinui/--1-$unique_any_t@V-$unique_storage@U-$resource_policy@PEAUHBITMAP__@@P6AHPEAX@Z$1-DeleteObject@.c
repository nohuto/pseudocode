/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180239DF4
 * Callers:
 *     _BadgeWindow::LoadFonts_::_1_::dtor$0 @ 0x18023A845 (_BadgeWindow--LoadFonts_--_1_--dtor$0.c)
 *     __anonymous_namespace_::GetBitmapFromThumbnailBuffer_::_1_::dtor$1 @ 0x180318BC4 (__anonymous_namespace_--GetBitmapFromThumbnailBuffer_--_1_--dtor$1.c)
 *     __anonymous_namespace_::GetBitmapFromThumbnailBuffer_::_1_::dtor$3 @ 0x180318BDC (__anonymous_namespace_--GetBitmapFromThumbnailBuffer_--_1_--dtor$3.c)
 *     __anonymous_namespace_::GetBitmapFromWicBitmapSource_::_1_::dtor$2 @ 0x180318FC7 (__anonymous_namespace_--GetBitmapFromWicBitmapSource_--_1_--dtor$2.c)
 *     __anonymous_namespace_::GetBitmapFromWicBitmapSource_::_1_::dtor$4 @ 0x180318FDF (__anonymous_namespace_--GetBitmapFromWicBitmapSource_--_1_--dtor$4.c)
 *     __anonymous_namespace_::GetDummyBitmap_::_1_::dtor$1 @ 0x180319172 (__anonymous_namespace_--GetDummyBitmap_--_1_--dtor$1.c)
 *     _NotesManager::_SetDefaultIconForThumbnail_::_1_::dtor$1 @ 0x180336261 (_NotesManager--_SetDefaultIconForThumbnail_--_1_--dtor$1.c)
 *     _NotesManager::_SetIconBitmap_::_1_::dtor$3 @ 0x180336849 (_NotesManager--_SetIconBitmap_--_1_--dtor$3.c)
 *     _NotesManager::s_TopWndProc_::_1_::dtor$0 @ 0x18033A47C (_NotesManager--s_TopWndProc_--_1_--dtor$0.c)
 *     _FullscreenCXHExperienceManagerBase::SetDefaultIconForProxyWindowThumbnail_::_1_::dtor$0 @ 0x18033E360 (_FullscreenCXHExperienceManagerBase--SetDefaultIconForProxyWindowThumbnail_--_1_--dtor$0.c)
 *     ?JointDivider_Paint@@YAXPEAUHDC__@@AEBUCRect@Geometry@@1W4DEVICE_SCALE_FACTOR@@PEAUHFONT__@@@Z @ 0x180453FA8 (-JointDivider_Paint@@YAXPEAUHDC__@@AEBUCRect@Geometry@@1W4DEVICE_SCALE_FACTOR@@PEAUHFONT__@@@Z.c)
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
