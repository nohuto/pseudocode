/*
 * XREFs of ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x180264F0C
 * Callers:
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@AEBVversioned_buffer@details@1@W4cloud_store_load_options@1@@Z @ 0x180261C9C (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_stor.c)
 *     ??0?$_Task_impl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@Concurrency@@QEAA@PEAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2@@Z @ 0x1802638A0 (--0-$_Task_impl@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details.c)
 *     ??0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180265A50 (--0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0RadialControllerSettings@Input@Data@Windows@@QEAA@XZ @ 0x1802659C0 (--0RadialControllerSettings@Input@Data@Windows@@QEAA@XZ.c)
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
        __int64 a1)
{
  __int64 result; // rax

  Windows::Data::Input::RadialControllerSettings::RadialControllerSettings((Windows::Data::Input::RadialControllerSettings *)a1);
  *(_QWORD *)(a1 + 120) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_WORD *)(a1 + 136) = 257;
  return result;
}
