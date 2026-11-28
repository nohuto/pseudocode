/*
 * XREFs of ??1Git@Details@Internal@Windows@@QEAA@XZ @ 0x1801A1BB8
 * Callers:
 *     Windows::Internal::Details::_dynamic_atexit_destructor_for___git__ @ 0x1801FE750 (Windows--Internal--Details--_dynamic_atexit_destructor_for___git__.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::Details::Git::~Git(Windows::Internal::Details::Git *this)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&qword_1807880B0);
}
