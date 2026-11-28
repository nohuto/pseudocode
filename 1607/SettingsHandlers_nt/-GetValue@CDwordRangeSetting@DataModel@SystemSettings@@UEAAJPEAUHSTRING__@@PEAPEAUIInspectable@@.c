/*
 * XREFs of ?GetValue@CDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180058D90
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180056D00 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDwordRangeSetting::GetValue(
        SystemSettings::DataModel::CDwordRangeSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  unsigned int v7; // ecx
  __int64 v8; // rax
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v10; // r8

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", (const unsigned __int16 *)a3) )
  {
    v7 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CDwordRangeSetting *))(*(_QWORD *)this + 256LL))(this);
    v8 = *((_QWORD *)this + 10);
    if ( v7 < *(_DWORD *)(v8 + 20) )
      v7 = *(_DWORD *)(v8 + 20);
    if ( v7 <= *(_DWORD *)(v8 + 16) )
      return SystemSettings::DataModel::PropValueHelper::CreateUInt32(v7, a3);
    goto LABEL_5;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180387588, v6) )
  {
    v8 = *((_QWORD *)this + 10);
LABEL_5:
    v7 = *(_DWORD *)(v8 + 16);
    return SystemSettings::DataModel::PropValueHelper::CreateUInt32(v7, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803875A0, v9) )
  {
    v7 = *(_DWORD *)(*((_QWORD *)this + 10) + 20LL);
    return SystemSettings::DataModel::PropValueHelper::CreateUInt32(v7, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803875B8, v10) )
  {
    v7 = *(_DWORD *)(*((_QWORD *)this + 10) + 24LL);
    return SystemSettings::DataModel::PropValueHelper::CreateUInt32(v7, a3);
  }
  return (*(__int64 (__fastcall **)(SystemSettings::DataModel::CDwordRangeSetting *, SystemSettings::DataModel *, struct IInspectable **))(*(_QWORD *)this + 240LL))(
           this,
           a2,
           a3);
}
