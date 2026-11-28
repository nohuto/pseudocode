/*
 * XREFs of ?Start@WcmClient@Environment@SystemSettings@@UEAAJPEAVNetworkAdapterObserver@23@@Z @ 0x18002F580
 * Callers:
 *     ?Setup@NetworkAdapterObserver@Environment@SystemSettings@@QEAAJXZ @ 0x18002C514 (-Setup@NetworkAdapterObserver@Environment@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateInstance@CWcmListener@@SAJPEAUIWcmListenerEvents@@PEAPEAUIWcmListener@@@Z @ 0x18002C6A4 (-CreateInstance@CWcmListener@@SAJPEAUIWcmListenerEvents@@PEAPEAUIWcmListener@@@Z.c)
 *     ?Start@CWcmListener@@UEAAJW4_WCM_MEDIA_TYPE@@_N@Z @ 0x18002E860 (-Start@CWcmListener@@UEAAJW4_WCM_MEDIA_TYPE@@_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SystemSettings::Environment::WcmClient::Start(
        SystemSettings::Environment::WcmClient *this,
        struct SystemSettings::Environment::NetworkAdapterObserver *a2)
{
  struct IWcmListener **v2; // rsi
  __int64 result; // rax
  struct IWcmListener *v5; // rbx
  __int64 (__fastcall *v6)(__int64, int, char); // rsi

  v2 = (struct IWcmListener **)((char *)this + 24);
  *((_QWORD *)this + 6) = a2;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 3);
  result = CWcmListener::CreateInstance((SystemSettings::Environment::WcmClient *)((char *)this + 8), v2);
  if ( (int)result >= 0 )
  {
    v5 = *v2;
    v6 = *(__int64 (__fastcall **)(__int64, int, char))(*(_QWORD *)*v2 + 24LL);
    if ( v6 == CWcmListener::Start )
      result = CWcmListener::Start((__int64)v5, 5, 0);
    else
      result = ((__int64 (__fastcall *)(struct IWcmListener *, __int64))v6)(v5, 5LL);
    if ( (int)result >= 0 )
      *((_BYTE *)this + 96) = 1;
  }
  return result;
}
