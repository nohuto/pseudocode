/*
 * XREFs of ?KeyUp@CSwitchItemGrid@@UEAA_NIW4ModifierKeys@@@Z @ 0x180143C60
 * Callers:
 *     ?KeyUp@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800A0C90 (-KeyUp@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z.c)
 * Callees:
 *     ?KeyUp@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800A0C90 (-KeyUp@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CSwitchItemGrid::KeyUp(__int64 a1, int a2)
{
  char v2; // r9
  _QWORD *v4; // rcx
  __int64 (*v5)(void); // rax

  v2 = 0;
  if ( a2 == 9 || (unsigned int)(a2 - 37) <= 3 )
    return 1;
  v4 = *(_QWORD **)(a1 + 160);
  if ( v4 )
  {
    v5 = *(__int64 (**)(void))(*v4 + 248LL);
    if ( (char *)v5 == (char *)CMultitaskingViewElementBase::KeyUp )
      return CMultitaskingViewElementBase::KeyUp(v4);
    else
      return v5();
  }
  return v2;
}
