/*
 * XREFs of ?GetValue@CAudioMonoMixStateSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x18006D890
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::DataModel::CAudioMonoMixStateSetting::GetValue(
        SystemSettings::DataModel::CAudioMonoMixStateSetting *this)
{
  BOOL v1; // ebx
  bool v2; // bl
  BOOL v4; // [rsp+50h] [rbp+8h] BYREF
  LPVOID v5; // [rsp+58h] [rbp+10h] BYREF

  v1 = *(_BYTE *)(*((_QWORD *)this + 12) + 16LL) != 0;
  v4 = v1;
  v5 = 0LL;
  if ( CoCreateInstance(
         &GUID_870af99c_171d_4f9e_af0d_e63df40c2bc9,
         0LL,
         0x17u,
         &GUID_5731289f_3e89_4209_86be_6599a8e05e67,
         &v5) >= 0
    && (*(int (__fastcall **)(LPVOID, BOOL *))(*(_QWORD *)v5 + 192LL))(v5, &v4) >= 0 )
  {
    v1 = v4;
  }
  v2 = v1;
  if ( v5 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 16LL))(v5);
  return v2;
}
