/*
 * XREFs of sub_180563860 @ 0x180563860
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180563860(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  char v4; // al
  void (__fastcall *v5)(_QWORD); // rbx
  __int64 v6; // rax

  v3 = *(_QWORD *)a3 - *(_QWORD *)&GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS.Data1;
  if ( *(_QWORD *)a3 == *(_QWORD *)&GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS.Data1 )
    v3 = *(_QWORD *)(a3 + 8) - *(_QWORD *)GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS.Data4;
  if ( v3 )
  {
    v6 = *(_QWORD *)a3 - 0x4B00E9D55D3E9A59LL;
    if ( *(_QWORD *)a3 == 0x4B00E9D55D3E9A59LL )
      v6 = *(_QWORD *)(a3 + 8) - 0x486551FF34FFBDA6LL;
    if ( !v6 )
      *(_DWORD *)(a1 + 40) = *(_DWORD *)(a3 + 20);
  }
  else
  {
    v4 = *(_BYTE *)(a3 + 20);
    if ( *(_BYTE *)(a1 + 1) != v4 || !*(_BYTE *)a1 )
    {
      v5 = *(void (__fastcall **)(_QWORD))(a1 + 8);
      *(_BYTE *)a1 = 1;
      *(_BYTE *)(a1 + 1) = v4;
      v5(*(_QWORD *)(a1 + 16));
    }
  }
  return 0LL;
}
