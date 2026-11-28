/*
 * XREFs of ?Remove@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x180226908
 * Callers:
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x180223AC8 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 * Callees:
 *     ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z @ 0x180222FAC (-CloneData@-$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z.c)
 *     ?Find@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEBAPEAU__POSITION@@PEBGPEAU3@@Z @ 0x1802230C0 (-Find@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTrait.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180223A78 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x18022636C (-LoadSettings@StartList@@AEAAJXZ.c)
 *     ?RemoveAt@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAAXPEAU__POSITION@@@Z @ 0x1802269E8 (-RemoveAt@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementT.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x180226C8C (-SaveSettings@StartList@@AEAAJXZ.c)
 */

__int64 __fastcall StartList::Remove(StartList *this, struct Accommodation *a2)
{
  __int64 result; // rax
  volatile signed __int32 *v5; // rax
  __int64 v6; // r11
  _QWORD *v7; // rdi

  if ( !a2 )
    return 2147942487LL;
  result = StartList::LoadSettings(this);
  if ( (int)result >= 0 )
  {
    v5 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)a2 - 24LL));
    v7 = ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
           this,
           (__int64)(v5 + 6));
    ATL::CStringData::Release((ATL::CStringData *)(v6 - 24));
    if ( v7 )
      ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::RemoveAt(
        this,
        v7);
    return StartList::SaveSettings(this);
  }
  return result;
}
