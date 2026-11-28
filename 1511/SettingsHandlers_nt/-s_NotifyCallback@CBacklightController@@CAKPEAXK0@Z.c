/*
 * XREFs of ?s_NotifyCallback@CBacklightController@@CAKPEAXK0@Z @ 0x1802651B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall CBacklightController::s_NotifyCallback(_DWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rax
  char v4; // al
  void (__fastcall *v5)(_QWORD); // rbx
  __int64 v6; // rax

  v3 = *a3 - *(_QWORD *)&GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS.Data1;
  if ( *a3 == *(_QWORD *)&GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS.Data1 )
    v3 = a3[1] - *(_QWORD *)GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS.Data4;
  if ( v3 )
  {
    v6 = *a3 - *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1;
    if ( *a3 == *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1 )
      v6 = a3[1] - *(_QWORD *)GUID_ACDC_POWER_SOURCE.Data4;
    if ( !v6 )
      a1[10] = *((_DWORD *)a3 + 5);
  }
  else
  {
    v4 = *((_BYTE *)a3 + 20);
    if ( *((_BYTE *)a1 + 1) != v4 || !*(_BYTE *)a1 )
    {
      v5 = (void (__fastcall *)(_QWORD))*((_QWORD *)a1 + 1);
      *(_BYTE *)a1 = 1;
      *((_BYTE *)a1 + 1) = v4;
      v5(*((_QWORD *)a1 + 2));
    }
  }
  return 0LL;
}
