/*
 * XREFs of ?Remove@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x1801FA594
 * Callers:
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x1801F7444 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 * Callees:
 *     wcscmp_0 @ 0x18003C9D2 (wcscmp_0.c)
 *     ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z @ 0x1801F65C4 (-CloneData@-$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z.c)
 *     ?Find@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEBAPEAU__POSITION@@PEBGPEAU3@@Z @ 0x1801F66AC (-Find@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTrait.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x1801F736C (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?RemoveAt@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAAXPEAU__POSITION@@@Z @ 0x1801F73F8 (-RemoveAt@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementT.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1801F9F88 (-LoadSettings@StartList@@AEAAJXZ.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x1801FA8A8 (-SaveSettings@StartList@@AEAAJXZ.c)
 */

__int64 __fastcall StartList::Remove(StartList *this, const wchar_t **a2)
{
  __int64 result; // rax
  int v5; // eax
  volatile signed __int32 *v6; // rcx
  volatile signed __int32 *v7; // rax
  __int64 v8; // r11
  __int64 *v9; // rdi
  __int64 *v10; // rdx
  __int64 *v11; // rcx
  volatile signed __int32 *v12; // rax
  __int64 v13; // r11
  __int64 *v14; // rsi

  if ( !a2 )
    return 2147942487LL;
  result = StartList::LoadSettings(this);
  if ( (int)result >= 0 )
  {
    v5 = wcscmp_0(a2[5], L"SystemSetting");
    v6 = (volatile signed __int32 *)(*a2 - 12);
    if ( v5 )
    {
      v7 = ATL::CSimpleStringT<unsigned short,0>::CloneData(v6);
      v9 = ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
             this,
             (__int64)(v7 + 6));
      ATL::CStringData::Release((ATL::CStringData *)(v8 - 24));
      if ( v9 )
      {
        v10 = v9;
        v11 = (__int64 *)this;
LABEL_9:
        ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::RemoveAt(
          v11,
          v10);
      }
    }
    else
    {
      v12 = ATL::CSimpleStringT<unsigned short,0>::CloneData(v6);
      v14 = ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
              (_QWORD *)this + 12,
              (__int64)(v12 + 6));
      ATL::CStringData::Release((ATL::CStringData *)(v13 - 24));
      if ( v14 )
      {
        v10 = v14;
        v11 = (__int64 *)((char *)this + 96);
        goto LABEL_9;
      }
    }
    return StartList::SaveSettings(this);
  }
  return result;
}
