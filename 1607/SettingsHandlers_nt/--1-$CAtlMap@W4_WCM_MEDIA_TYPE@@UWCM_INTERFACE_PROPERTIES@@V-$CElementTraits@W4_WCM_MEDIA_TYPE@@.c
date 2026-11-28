/*
 * XREFs of ??1?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAA@XZ @ 0x1800ADEC4
 * Callers:
 *     _SystemSettings::DataModel::CConnectionWcmListener::_CConnectionWcmListener_::_1_::dtor$3 @ 0x180016462 (_SystemSettings--DataModel--CConnectionWcmListener--_CConnectionWcmListener_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CConnectionWcmListener::_scalar_deleting_destructor__::_1_::dtor$3 @ 0x1800AE099 (_SystemSettings--DataModel--CConnectionWcmListener--_scalar_deleting_destructor__--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::~CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>(
        __int64 a1)
{
  return ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::RemoveAll(a1);
}
