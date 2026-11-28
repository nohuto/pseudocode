/*
 * XREFs of ?Add@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x180297C58
 * Callers:
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x18029633C (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x18029A238 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z @ 0x180295B64 (-CloneData@-$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z.c)
 *     ?Find@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEBAPEAU__POSITION@@PEBGPEAU3@@Z @ 0x180295BF4 (-Find@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTrait.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x18029630C (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ??9ATL@@YA_NAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBG@Z @ 0x180296F58 (--9ATL@@YA_NAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBG@Z.c)
 *     ?AddTail@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAAPEAU__POSITION@@PEBG@Z @ 0x180297D84 (-AddTail@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTr.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1802990C0 (-LoadSettings@StartList@@AEAAJXZ.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x180299C9C (-SaveSettings@StartList@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall StartList::Add(StartList *this, struct Accommodation *a2)
{
  __int64 result; // rax
  bool v5; // al
  volatile signed __int32 *v6; // rcx
  volatile signed __int32 *v7; // rax
  bool v8; // bl
  __int64 v9; // r11
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rax
  bool v12; // bl
  __int64 v13; // r11

  if ( !a2 )
    return 2147942487LL;
  result = StartList::LoadSettings(this);
  if ( (int)result >= 0 )
  {
    v5 = ATL::operator!=((__int64)a2 + 40);
    v6 = (volatile signed __int32 *)(*(_QWORD *)a2 - 24LL);
    if ( v5 )
    {
      v7 = ATL::CSimpleStringT<unsigned short,0>::CloneData(v6);
      v8 = ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
             this,
             (__int64)(v7 + 6)) == 0LL;
      ATL::CStringData::Release((ATL::CStringData *)(v9 - 24));
      if ( v8 )
      {
        v10 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)a2 - 24LL)) + 6;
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
              (__int64)(v11 + 6)) == 0LL;
      ATL::CStringData::Release((ATL::CStringData *)(v13 - 24));
      if ( v12 )
      {
        v10 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)a2 - 24LL)) + 6;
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
