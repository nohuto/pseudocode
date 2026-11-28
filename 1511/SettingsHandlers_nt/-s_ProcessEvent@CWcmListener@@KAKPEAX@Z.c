/*
 * XREFs of ?s_ProcessEvent@CWcmListener@@KAKPEAX@Z @ 0x180238820
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_FireQueuedEvents@CWcmListener@@IEAAXXZ @ 0x180235C80 (-_FireQueuedEvents@CWcmListener@@IEAAXXZ.c)
 */

__int64 __fastcall CWcmListener::s_ProcessEvent(CWcmListener *this)
{
  char v2; // si
  HRESULT v3; // eax

  v2 = 1;
  v3 = CoInitializeEx(0LL, 0);
  if ( v3 >= 0 )
    goto LABEL_5;
  v2 = 0;
  if ( v3 == -2147417850 )
    v3 = 0;
  if ( v3 >= 0 )
  {
LABEL_5:
    CWcmListener::_FireQueuedEvents(this);
    (*(void (__fastcall **)(CWcmListener *))(*(_QWORD *)this + 16LL))(this);
    if ( v2 )
      CoUninitialize();
  }
  return 0LL;
}
