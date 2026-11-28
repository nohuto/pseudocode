/*
 * XREFs of ?_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ @ 0x180234A54
 * Callers:
 *     ?EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180232130 (-EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z @ 0x180234EBC (-_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z.c)
 * Callees:
 *     GetSettingsEnvironmentInstance @ 0x1800191D0 (GetSettingsEnvironmentInstance.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CPCSettingsFolder::_IsPCSettingsEnabled(CPCSettingsFolder *this)
{
  _QWORD *v1; // rdi
  char v2; // bl
  bool v3; // zf
  int v4; // edx
  char v5; // al
  char v7[8]; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v8[3]; // [rsp+28h] [rbp-40h] BYREF

  v1 = (_QWORD *)((char *)this + 104);
  v2 = 1;
  v3 = *((_QWORD *)this + 13) == 0LL;
  v8[0] = *(_OWORD *)L"IsSystemSettingsEnabled";
  v8[1] = *(_OWORD *)L"SettingsEnabled";
  v8[2] = *(_OWORD *)L"Enabled";
  if ( v3 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 13);
    GetSettingsEnvironmentInstance(v1);
  }
  if ( *v1 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, _OWORD *, char *))(*(_QWORD *)*v1 + 56LL))(*v1, v8, v7);
    if ( v4 == -2147319765 )
    {
      v5 = 1;
      v4 = 0;
    }
    else
    {
      v5 = v7[0];
    }
    v2 = 1;
    if ( v4 >= 0 )
      return v5;
  }
  return v2;
}
