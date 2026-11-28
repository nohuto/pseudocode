/*
 * XREFs of ?Release@CFileUpdateRequest@@UEAAKXZ @ 0x1800460F0
 * Callers:
 *     ?Release@CJumpViewExperienceManager@@WBA@EAAKXZ @ 0x1801302C0 (-Release@CJumpViewExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CFileUpdateRequest@@WBI@EAAKXZ @ 0x1801302D0 (-Release@CFileUpdateRequest@@WBI@EAAKXZ.c)
 *     ?Release@CJumpViewExperienceManager@@WCA@EAAKXZ @ 0x1801302E0 (-Release@CJumpViewExperienceManager@@WCA@EAAKXZ.c)
 *     ?Release@CJumpViewExperienceManager@@WCI@EAAKXZ @ 0x1801302F0 (-Release@CJumpViewExperienceManager@@WCI@EAAKXZ.c)
 *     ?Release@CFileUpdateRequest@@W7EAAKXZ @ 0x180135470 (-Release@CFileUpdateRequest@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CFileUpdateRequest::Release(CFileUpdateRequest *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::IFileUpdateRequest,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IFileUpdateRequestInternal>,Microsoft::WRL::Details::InterfaceList<CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral>,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(this);
}
