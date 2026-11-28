/*
 * XREFs of ?KeyDown@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800A1660
 * Callers:
 *     ?KeyDown@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800A1660 (-KeyDown@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     ?KeyDown@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x18013F890 (-KeyDown@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     ?KeyDown@CSwitchItemGrid@@UEAA_NIW4ModifierKeys@@@Z @ 0x180143CC0 (-KeyDown@CSwitchItemGrid@@UEAA_NIW4ModifierKeys@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CMultitaskingViewElementBase::KeyDown(CMultitaskingViewElementBase *a1, int a2, int a3)
{
  __int64 (*v3)(void); // rax

  do
  {
    a1 = (CMultitaskingViewElementBase *)*((_QWORD *)a1 + 20);
    if ( !a1 )
      return 0;
    v3 = *(__int64 (**)(void))(*(_QWORD *)a1 + 240LL);
    if ( v3 == CSwitchItemGrid::KeyDown )
      return CSwitchItemGrid::KeyDown();
  }
  while ( (char *)v3 == (char *)&CMultitaskingViewElementBase::KeyDown );
  if ( (char *)v3 == (char *)SwitchItemThumbnailElement::KeyDown )
    return SwitchItemThumbnailElement::KeyDown(a1, a2, a3);
  else
    return v3();
}
