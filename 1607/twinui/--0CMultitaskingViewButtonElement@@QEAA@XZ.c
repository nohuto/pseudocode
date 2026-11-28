/*
 * XREFs of ??0CMultitaskingViewButtonElement@@QEAA@XZ @ 0x18013BA58
 * Callers:
 *     ??0CVirtualDesktopNewElement@@QEAA@XZ @ 0x180022EC4 (--0CVirtualDesktopNewElement@@QEAA@XZ.c)
 *     ??0CShrinkButtonElement@@QEAA@XZ @ 0x18004307C (--0CShrinkButtonElement@@QEAA@XZ.c)
 *     ??0LightDismissElement@@QEAA@XZ @ 0x18013CD48 (--0LightDismissElement@@QEAA@XZ.c)
 * Callees:
 *     ??0CMultitaskingViewElementBase@@QEAA@XZ @ 0x1800A17B4 (--0CMultitaskingViewElementBase@@QEAA@XZ.c)
 */

CMultitaskingViewButtonElement *__fastcall CMultitaskingViewButtonElement::CMultitaskingViewButtonElement(
        CMultitaskingViewButtonElement *this)
{
  CMultitaskingViewButtonElement *v1; // rcx
  CMultitaskingViewButtonElement *result; // rax

  CMultitaskingViewElementBase::CMultitaskingViewElementBase(this);
  result = v1;
  *(_QWORD *)v1 = &CMultitaskingViewButtonElement::`vftable';
  return result;
}
