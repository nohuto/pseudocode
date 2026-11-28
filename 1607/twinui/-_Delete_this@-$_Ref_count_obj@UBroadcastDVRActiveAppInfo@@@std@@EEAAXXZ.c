/*
 * XREFs of ?_Delete_this@?$_Ref_count_obj@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x1800FE320
 * Callers:
 *     <none>
 * Callees:
 *     ??_G?$_Ref_count@VDDAScreenCapture@@@std@@UEAAPEAXI@Z @ 0x180027980 (--_G-$_Ref_count@VDDAScreenCapture@@@std@@UEAAPEAXI@Z.c)
 */

void __fastcall std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::_Delete_this(_QWORD *a1)
{
  _QWORD *(__fastcall *v1)(_QWORD *, char); // rax

  if ( a1 )
  {
    v1 = *(_QWORD *(__fastcall **)(_QWORD *, char))(*a1 + 16LL);
    if ( v1 == std::_Ref_count<DDAScreenCapture>::`scalar deleting destructor' )
      std::_Ref_count<DDAScreenCapture>::`scalar deleting destructor'(a1, 1);
    else
      v1(a1, 1);
  }
}
