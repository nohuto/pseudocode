/*
 * XREFs of ?KeyDown@SwitchItemThumbnailElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x180012ED0
 * Callers:
 *     ?KeyDown@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800A1660 (-KeyDown@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z.c)
 * Callees:
 *     ?Close@SwitchItemThumbnailElement@@IEAAXXZ @ 0x180435A20 (-Close@SwitchItemThumbnailElement@@IEAAXXZ.c)
 */

char __fastcall SwitchItemThumbnailElement::KeyDown(CMultitaskingViewElementBase *a1, int a2, int a3)
{
  char result; // al
  __int64 (*v4)(void); // rax

  result = 0;
  if ( a2 == 13 || a2 == 32 )
  {
    v4 = *(__int64 (**)(void))(*(_QWORD *)a1 + 312LL);
    if ( (char *)v4 == (char *)CMultitaskingViewElementBase::InvokeElement )
      return CMultitaskingViewElementBase::InvokeElement(a1);
    else
      return v4();
  }
  else if ( a2 == 46 || (a2 == 87 || a2 == 115) && a3 == 2 )
  {
    SwitchItemThumbnailElement::Close(a1);
    return 1;
  }
  return result;
}
