/*
 * XREFs of ?IsEqualByFrame@FrameWrapper@@UEAAHPEAUIApplicationFrame@@@Z @ 0x1802A9CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FrameWrapper::IsEqualByFrame(FrameWrapper *this, struct IApplicationFrame *a2)
{
  return SHIsSameObject_14(a2, *((_QWORD *)this + 2));
}
