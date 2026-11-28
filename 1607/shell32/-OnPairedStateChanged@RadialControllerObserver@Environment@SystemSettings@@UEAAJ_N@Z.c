/*
 * XREFs of ?OnPairedStateChanged@RadialControllerObserver@Environment@SystemSettings@@UEAAJ_N@Z @ 0x18006EE20
 * Callers:
 *     ?s_DevQueryCallback@InputDialDeviceObserver@InputDialCommon@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x18006F890 (-s_DevQueryCallback@InputDialDeviceObserver@InputDialCommon@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QU.c)
 * Callees:
 *     ?Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z @ 0x18006EE00 (-Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z.c)
 */

__int64 __fastcall SystemSettings::Environment::RadialControllerObserver::OnPairedStateChanged(
        SystemSettings::Environment::RadialControllerObserver *this,
        char a2)
{
  SystemSettings::Environment::EnvironmentVariable::Set(
    (SystemSettings::Environment::EnvironmentVariable *)(*((_QWORD *)this + 2) + 3352LL),
    a2);
  return 0LL;
}
