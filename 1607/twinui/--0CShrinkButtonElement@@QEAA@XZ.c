/*
 * XREFs of ??0CShrinkButtonElement@@QEAA@XZ @ 0x18004307C
 * Callers:
 *     ??0CVirtualDesktopItemElement@@QEAA@XZ @ 0x180024F28 (--0CVirtualDesktopItemElement@@QEAA@XZ.c)
 * Callees:
 *     ??0CMultitaskingViewButtonElement@@QEAA@XZ @ 0x18013BA58 (--0CMultitaskingViewButtonElement@@QEAA@XZ.c)
 */

CShrinkButtonElement *__fastcall CShrinkButtonElement::CShrinkButtonElement(CShrinkButtonElement *this)
{
  CShrinkButtonElement *v1; // rcx

  CMultitaskingViewButtonElement::CMultitaskingViewButtonElement(this);
  *(_QWORD *)v1 = &CShrinkButtonElement::`vftable';
  *((_QWORD *)v1 + 27) = 0LL;
  *((_QWORD *)v1 + 28) = 0LL;
  *((_QWORD *)v1 + 29) = 0LL;
  *((_QWORD *)v1 + 30) = 0LL;
  return v1;
}
