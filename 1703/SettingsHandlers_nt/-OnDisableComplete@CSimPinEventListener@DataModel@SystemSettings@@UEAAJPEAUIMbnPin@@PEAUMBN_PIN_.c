/*
 * XREFs of ?OnDisableComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_INFO@@KJ@Z @ 0x1800BDC90
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateEventDataAndNotify@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPin@@PEAUMBN_PIN_INFO@@W4MbnSimPinEventType@23@JK@Z @ 0x1800BE470 (-_CreateEventDataAndNotify@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPin@@PEAU.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSimPinEventListener::OnDisableComplete(
        SystemSettings::DataModel::CSimPinEventListener *this,
        struct IMbnPin *a2,
        struct MBN_PIN_INFO *a3,
        int a4,
        int a5)
{
  return SystemSettings::DataModel::CSimPinEventListener::_CreateEventDataAndNotify(this, a2, a3, 1LL, a5, a4);
}
