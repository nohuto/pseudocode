/*
 * XREFs of ?GetValue@CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18001C690
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014A78 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@QEBAJPEAPEAUIInspectable@@@Z @ 0x18001C478 (-GetCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@QEBAJPEAPEAU.c)
 *     ?_Reset0@?$_Ptr_base@VCursorRepresentationSettings@Accessibility@SystemSettings@@@std@@QEAAXPEAVCursorRepresentationSettings@Accessibility@SystemSettings@@PEAV_Ref_count_base@2@@Z @ 0x180026034 (-_Reset0@-$_Ptr_base@VCursorRepresentationSettings@Accessibility@SystemSettings@@@std@@QEAAXPEAV.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleCursorRepresentationSetting::GetValue(
        SystemSettings::Accessibility::CBrailleCursorRepresentationSetting *this,
        struct IInspectable **a2)
{
  __int64 v2; // r8
  __int64 v4; // rdx
  unsigned int CursorRepresentation; // ebx
  std::_Ref_count_base *v7[2]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_QWORD *)&xmmword_1803B6C60 + 1);
  v4 = xmmword_1803B6C60;
  *(_OWORD *)v7 = 0LL;
  if ( *((_QWORD *)&xmmword_1803B6C60 + 1) )
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&xmmword_1803B6C60 + 1) + 8LL));
  std::_Ptr_base<SystemSettings::Accessibility::CursorRepresentationSettings>::_Reset0(v7, v4, v2);
  CursorRepresentation = SystemSettings::Accessibility::CursorRepresentationSettings::GetCursorRepresentation(v7[0], a2);
  if ( v7[1] )
    std::_Ref_count_base::_Decref(v7[1]);
  return CursorRepresentation;
}
