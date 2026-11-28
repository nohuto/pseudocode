/*
 * XREFs of ??1StringBuffer@Common@@QEAA@XZ @ 0x18028C2B4
 * Callers:
 *     _ThemeAppModelWrapper::_ThemeAppModelWrapper_::_1_::dtor$5 @ 0x18028C399 (_ThemeAppModelWrapper--_ThemeAppModelWrapper_--_1_--dtor$5.c)
 *     _ThemeAppModelWrapper::GetPublicFolderForTheme_::_1_::dtor$8 @ 0x18028DCA5 (_ThemeAppModelWrapper--GetPublicFolderForTheme_--_1_--dtor$8.c)
 *     _ThemeAppModelWrapper::Initialize_::_1_::dtor$3 @ 0x18028E670 (_ThemeAppModelWrapper--Initialize_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall Common::StringBuffer::~StringBuffer(Common::StringBuffer *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 1);
  if ( v1 )
    operator delete[](v1);
}
