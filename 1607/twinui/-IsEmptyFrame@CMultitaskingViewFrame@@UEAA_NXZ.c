/*
 * XREFs of ?IsEmptyFrame@CMultitaskingViewFrame@@UEAA_NXZ @ 0x180015AC0
 * Callers:
 *     ?_AreAllFramesEmpty@CAllUpViewHost@@AEAA_NXZ @ 0x180019688 (-_AreAllFramesEmpty@CAllUpViewHost@@AEAA_NXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall CMultitaskingViewFrame::IsEmptyFrame(CMultitaskingViewFrame *this)
{
  CMultitaskingViewElementBase *v1; // rcx
  __int64 (*v2)(void); // rax

  v1 = (CMultitaskingViewElementBase *)*((_QWORD *)this + 313);
  if ( !v1 )
    return 1;
  v2 = *(__int64 (**)(void))(*(_QWORD *)v1 + 408LL);
  if ( (char *)v2 == (char *)CMultitaskingViewElementBase::IsEmpty )
    return CMultitaskingViewElementBase::IsEmpty(v1);
  else
    return v2();
}
