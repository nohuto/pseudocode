/*
 * XREFs of ?TranslateAcceleratorIO@CBaseBar@@UEAAJPEAUtagMSG@@@Z @ 0x18051BDD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseBar::TranslateAcceleratorIO(CBaseBar *this, struct tagMSG *a2)
{
  return IUnknown_TranslateAcceleratorIO(*((_QWORD *)this + 5), a2);
}
