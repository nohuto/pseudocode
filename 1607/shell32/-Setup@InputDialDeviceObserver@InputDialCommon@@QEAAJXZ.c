/*
 * XREFs of ?Setup@InputDialDeviceObserver@InputDialCommon@@QEAAJXZ @ 0x18006F498
 * Callers:
 *     ?Setup@RadialControllerObserver@Environment@SystemSettings@@QEAAJXZ @ 0x18006EE44 (-Setup@RadialControllerObserver@Environment@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18006F608 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall InputDialCommon::InputDialDeviceObserver::Setup(InputDialCommon::InputDialDeviceObserver *this)
{
  unsigned int ObjectQuery; // ebx
  _DWORD v3[6]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v4[48]; // [rsp+70h] [rbp-98h] BYREF
  int v5; // [rsp+A0h] [rbp-68h]
  DEVPROPKEY v6; // [rsp+A8h] [rbp-60h]
  int v7; // [rsp+BCh] [rbp-4Ch]
  __int64 v8; // [rsp+C0h] [rbp-48h]
  int v9; // [rsp+C8h] [rbp-40h]
  int v10; // [rsp+CCh] [rbp-3Ch]
  const wchar_t *v11; // [rsp+D0h] [rbp-38h]
  int v12; // [rsp+D8h] [rbp-30h]
  __int128 v13; // [rsp+E0h] [rbp-28h]
  int v14; // [rsp+F0h] [rbp-18h]
  int v15; // [rsp+F4h] [rbp-14h]
  __int64 v16; // [rsp+F8h] [rbp-10h]
  int v17; // [rsp+100h] [rbp-8h]
  int v18; // [rsp+104h] [rbp-4h]
  _DWORD *v19; // [rsp+108h] [rbp+0h]
  int v20; // [rsp+110h] [rbp+8h]
  _BYTE v21[48]; // [rsp+118h] [rbp+10h] BYREF

  ObjectQuery = 0;
  if ( !*((_QWORD *)this + 1) )
  {
    v3[0] = 1;
    v3[4] = 0x100000;
    memset_0(v4, 0, sizeof(v4));
    v6 = DEVPKEY_Device_HardwareIds;
    v7 = 0;
    v11 = L"HID_DEVICE_UP:0001_U:000E";
    v8 = 0LL;
    v15 = 0;
    v16 = 0LL;
    v14 = 1;
    v19 = v3;
    v13 = DEVPKEY_InteractiveControl_DeviceType;
    v5 = 4096;
    v9 = 18;
    v10 = 52;
    v12 = 2;
    v17 = 7;
    v18 = 4;
    v20 = 0x200000;
    memset_0(v21, 0, sizeof(v21));
    ObjectQuery = DevCreateObjectQuery(3LL, 1LL, 0LL);
  }
  InputDial::InputDialTraceProvider::Info(
    "Shell\\inc\\InputDialCommon.h",
    "na",
    0x167u,
    "InputDialDeviceObserver::Setup: hr=0x%08x",
    ObjectQuery);
  return ObjectQuery;
}
