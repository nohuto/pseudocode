/*
 * XREFs of ?s_NotifyCallback@CBacklightController@@CAKPEAXK0@Z @ 0x1802D2AD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBacklightController::s_NotifyCallback(_DWORD *Context, unsigned int Type, _QWORD *Setting)
{
  __int64 v3; // rax
  char v4; // al
  void (__fastcall *v5)(_QWORD); // rax
  __int64 v6; // rax

  v3 = *Setting - *(_QWORD *)&GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS.Data1;
  if ( *Setting == *(_QWORD *)&GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS.Data1 )
    v3 = Setting[1] - *(_QWORD *)GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS.Data4;
  if ( v3 )
  {
    v6 = *Setting - *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1;
    if ( *Setting == *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1 )
      v6 = Setting[1] - *(_QWORD *)GUID_ACDC_POWER_SOURCE.Data4;
    if ( !v6 )
      Context[10] = *((_DWORD *)Setting + 5);
  }
  else
  {
    v4 = *((_BYTE *)Setting + 20);
    if ( *((_BYTE *)Context + 1) != v4 || !*(_BYTE *)Context )
    {
      *((_BYTE *)Context + 1) = v4;
      v5 = (void (__fastcall *)(_QWORD))*((_QWORD *)Context + 1);
      *(_BYTE *)Context = 1;
      v5(*((_QWORD *)Context + 2));
    }
  }
  return 0LL;
}
