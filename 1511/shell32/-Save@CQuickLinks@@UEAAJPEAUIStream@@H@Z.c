/*
 * XREFs of ?Save@CQuickLinks@@UEAAJPEAUIStream@@H@Z @ 0x18053FB60
 * Callers:
 *     <none>
 * Callees:
 *     ?_SaveOrderStream@CQuickLinks@@EEAAJXZ @ 0x180540050 (-_SaveOrderStream@CQuickLinks@@EEAAJXZ.c)
 *     ?Save@CISFBand@@UEAAJPEAUIStream@@H@Z @ 0x1805416C0 (-Save@CISFBand@@UEAAJPEAUIStream@@H@Z.c)
 */

__int64 __fastcall CQuickLinks::Save(CQuickLinks *this, struct IStream *a2, int a3)
{
  unsigned int v4; // ebx

  v4 = CISFBand::Save(this, a2, a3);
  CQuickLinks::_SaveOrderStream((CQuickLinks *)((char *)this + 72));
  return v4;
}
