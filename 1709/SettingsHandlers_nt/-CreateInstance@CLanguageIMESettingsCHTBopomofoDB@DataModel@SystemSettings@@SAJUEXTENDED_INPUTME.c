/*
 * XREFs of ?CreateInstance@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x1800F9514
 * Callers:
 *     ?CreateInstance_LanguageIMESettingsDB@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x1800F9A00 (-CreateInstance_LanguageIMESettingsDB@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@@12@XZ @ 0x1800E3310 (--$Make@VCLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageIMESettingsCHTBopomofoDB::CreateInstance(_OWORD *a1, _QWORD *a2)
{
  _OWORD *v4; // rbx
  signed int v5; // esi
  __int64 v6; // rax
  _OWORD *v7; // rcx
  __int128 v8; // xmm1
  _OWORD *v10; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageIMESettingsCHTBopomofoDB,>(&v10);
  v4 = v10;
  v5 = v10 == 0LL ? 0x8007000E : 0;
  if ( v10 )
  {
    v5 = (**(__int64 (__fastcall ***)(_OWORD *, GUID *, _QWORD *))v10)(
           v10,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a2);
    if ( v5 >= 0 )
    {
      v6 = 15LL;
      v7 = v4 + 2;
      do
      {
        *v7 = *a1;
        v7[1] = a1[1];
        v7[2] = a1[2];
        v7[3] = a1[3];
        v7[4] = a1[4];
        v7[5] = a1[5];
        v7[6] = a1[6];
        v7 += 8;
        v8 = a1[7];
        a1 += 8;
        *(v7 - 1) = v8;
        --v6;
      }
      while ( v6 );
      *v7 = *a1;
      *((_DWORD *)v7 + 4) = *((_DWORD *)a1 + 4);
    }
  }
  if ( v4 )
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v5;
}
