/*
 * XREFs of ?KeyUp@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800A0C90
 * Callers:
 *     ?KeyUp@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800A0C90 (-KeyUp@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     ?KeyUp@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x18013F7E0 (-KeyUp@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     ?KeyUp@CSwitchItemGrid@@UEAA_NIW4ModifierKeys@@@Z @ 0x180143C60 (-KeyUp@CSwitchItemGrid@@UEAA_NIW4ModifierKeys@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CMultitaskingViewElementBase::KeyUp(_QWORD *a1)
{
  __int64 (*v1)(void); // rax

  do
  {
    a1 = (_QWORD *)a1[20];
    if ( !a1 )
      return 0;
    v1 = *(__int64 (**)(void))(*a1 + 248LL);
  }
  while ( (char *)v1 == (char *)&CMultitaskingViewElementBase::KeyUp );
  if ( v1 == CSwitchItemGrid::KeyUp )
    return CSwitchItemGrid::KeyUp();
  else
    return v1();
}
