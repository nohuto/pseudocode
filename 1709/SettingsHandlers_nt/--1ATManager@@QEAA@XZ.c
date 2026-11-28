/*
 * XREFs of ??1ATManager@@QEAA@XZ @ 0x1801F7BB8
 * Callers:
 *     ?ColorFilteringSettingsChanged@@YAJXZ @ 0x1800372E8 (-ColorFilteringSettingsChanged@@YAJXZ.c)
 *     _ColorFilteringSettingsChanged_::_1_::dtor$0 @ 0x180037339 (_ColorFilteringSettingsChanged_--_1_--dtor$0.c)
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1801F67CC (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     _GetInboxATAutoStart_::_1_::dtor$2 @ 0x1801F68E2 (_GetInboxATAutoStart_--_1_--dtor$2.c)
 *     ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z @ 0x1801F6B28 (-GetSlateATList@@YAJHPEAPEAGPEAH1@Z.c)
 *     _GetSlateATList_::_1_::dtor$2 @ 0x1801F6EB0 (_GetSlateATList_--_1_--dtor$2.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x1801F7444 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     _SetInboxATAutoStart_::_1_::dtor$2 @ 0x1801F754A (_SetInboxATAutoStart_--_1_--dtor$2.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@H@Z @ 0x1801F758C (-SetRunningState@@YAJW4INBOXAT@@H@Z.c)
 *     _SetRunningState_::_1_::dtor$0 @ 0x1801F770D (_SetRunningState_--_1_--dtor$0.c)
 *     ?SetSlateDefaultAT@@YAJPEAG@Z @ 0x1801F7728 (-SetSlateDefaultAT@@YAJPEAG@Z.c)
 *     _SetSlateDefaultAT_::_1_::dtor$1 @ 0x1801F7952 (_SetSlateDefaultAT_--_1_--dtor$1.c)
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x1801F9710 (-GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z.c)
 *     _StartList::GetTempValue_::_1_::dtor$0 @ 0x1801F98CC (_StartList--GetTempValue_--_1_--dtor$0.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801FAE6C (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 *     _StartList::Start_::_1_::dtor$5 @ 0x1801FB200 (_StartList--Start_--_1_--dtor$5.c)
 * Callees:
 *     ??_GAccommodation@@QEAAPEAXI@Z @ 0x1801F62A4 (--_GAccommodation@@QEAAPEAXI@Z.c)
 *     ?RemoveAll@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAAXXZ @ 0x1801F7398 (-RemoveAll@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElement.c)
 *     ?RemoveAll@?$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V?$CElementTraits@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAXXZ @ 0x1801F7D78 (-RemoveAll@-$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V-$CElementTraits@PEAUV.c)
 */

void __fastcall ATManager::~ATManager(ATManager *this)
{
  _QWORD *v2; // rdi
  Accommodation *v3; // rcx

  if ( *((_QWORD *)this + 34) )
  {
    v2 = (_QWORD *)*((_QWORD *)this + 32);
    while ( v2 )
    {
      v3 = (Accommodation *)v2[2];
      v2 = (_QWORD *)*v2;
      if ( v3 )
        Accommodation::`scalar deleting destructor'(v3);
    }
  }
  ATL::CAtlList<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,ATL::CElementTraits<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *>>::RemoveAll((char *)this + 256);
  ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::RemoveAll((__int64 *)this + 24);
  ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::RemoveAll((__int64 *)this + 18);
  ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::RemoveAll((__int64 *)this + 12);
  ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::RemoveAll((__int64 *)this + 6);
  ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::RemoveAll((__int64 *)this);
}
