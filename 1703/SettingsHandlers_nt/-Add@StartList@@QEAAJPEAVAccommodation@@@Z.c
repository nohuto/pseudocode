/*
 * XREFs of ?Add@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x18023B6A0
 * Callers:
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x180239F08 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x18023DD1C (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z @ 0x1802395FC (-CloneData@-$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z.c)
 *     ?Find@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEBAPEAU__POSITION@@PEBGPEAU3@@Z @ 0x180239684 (-Find@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTrait.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180239EDC (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?Compare@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAHPEBG@Z @ 0x18023AAE0 (-Compare@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAHPEBG@Z.c)
 *     ?AddTail@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAAPEAU__POSITION@@PEBG@Z @ 0x18023B7C8 (-AddTail@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTr.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x18023CBC4 (-LoadSettings@StartList@@AEAAJXZ.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x18023D758 (-SaveSettings@StartList@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall StartList::Add(StartList *this, unsigned __int16 **a2)
{
  __int64 result; // rax
  int v5; // eax
  volatile signed __int32 *v6; // rcx
  volatile signed __int32 *v7; // rax
  _QWORD *v8; // rbx
  __int64 v9; // r11
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rax
  _QWORD *v12; // rbx
  __int64 v13; // r11

  if ( !a2 )
    return 2147942487LL;
  result = StartList::LoadSettings(this);
  if ( (int)result >= 0 )
  {
    v5 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Compare(
           a2 + 5,
           (__int64)L"SystemSetting");
    v6 = (volatile signed __int32 *)(*a2 - 12);
    if ( v5 )
    {
      v7 = ATL::CSimpleStringT<unsigned short,0>::CloneData(v6);
      v8 = ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
             this,
             (__int64)(v7 + 6));
      ATL::CStringData::Release((ATL::CStringData *)(v9 - 24));
      if ( !v8 )
      {
        v10 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)*a2 - 6) + 6;
        ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::AddTail(
          this,
          v10);
LABEL_9:
        ATL::CStringData::Release((ATL::CStringData *)(v10 - 6));
      }
    }
    else
    {
      v11 = ATL::CSimpleStringT<unsigned short,0>::CloneData(v6);
      v12 = ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
              (_QWORD *)this + 12,
              (__int64)(v11 + 6));
      ATL::CStringData::Release((ATL::CStringData *)(v13 - 24));
      if ( !v12 )
      {
        v10 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)*a2 - 6) + 6;
        ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::AddTail(
          (char *)this + 96,
          v10);
        goto LABEL_9;
      }
    }
    return StartList::SaveSettings(this);
  }
  return result;
}
