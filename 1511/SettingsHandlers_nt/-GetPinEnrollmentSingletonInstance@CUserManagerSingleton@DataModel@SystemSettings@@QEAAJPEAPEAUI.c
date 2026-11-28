/*
 * XREFs of ?GetPinEnrollmentSingletonInstance@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAPEAUIPinEnrollmentSingletonProxy@@@Z @ 0x1801F6724
 * Callers:
 *     ??0CPinList@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D35E0 (--0CPinList@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetValue@CPinList@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801DC230 (-GetValue@CPinList@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?Invoke@CConfirmRemovePin@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DE270 (-Invoke@CConfirmRemovePin@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CUserManagerSingleton::GetPinEnrollmentSingletonInstance(
        SystemSettings::DataModel::CUserManagerSingleton *this,
        struct IPinEnrollmentSingletonProxy **a2)
{
  struct IPinEnrollmentSingletonProxy *v2; // rdi
  __int64 result; // rax

  v2 = (struct IPinEnrollmentSingletonProxy *)qword_1803A5A58;
  if ( qword_1803A5A58
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&qword_1803A5A58),
        CoCreateInstance(&stru_18032B398, 0LL, 1u, &GUID_ac75ea5b_8661_47b9_8966_90d05e8c5dfb, &qword_1803A5A58),
        (v2 = (struct IPinEnrollmentSingletonProxy *)qword_1803A5A58) != 0LL) )
  {
    (*(void (__fastcall **)(struct IPinEnrollmentSingletonProxy *))(*(_QWORD *)v2 + 8LL))(v2);
    v2 = (struct IPinEnrollmentSingletonProxy *)qword_1803A5A58;
  }
  result = 0LL;
  *a2 = v2;
  return result;
}
