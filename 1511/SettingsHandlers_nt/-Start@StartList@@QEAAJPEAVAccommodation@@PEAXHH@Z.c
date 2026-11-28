/*
 * XREFs of ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1802270E0
 * Callers:
 *     ?SetRunningState@@YAJW4INBOXAT@@H@Z @ 0x180223BF0 (-SetRunningState@@YAJW4INBOXAT@@H@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@HH@Z @ 0x1802270C4 (-Start@StartList@@QEAAJPEAVAccommodation@@HH@Z.c)
 * Callees:
 *     ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z @ 0x180222FAC (-CloneData@-$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z.c)
 *     ?Find@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEBAPEAU__POSITION@@PEBGPEAU3@@Z @ 0x1802230C0 (-Find@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTrait.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180223A78 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ??8ATL@@YA_NAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBG@Z @ 0x1802246E8 (--8ATL@@YA_NAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBG@Z.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x180224A00 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ??9ATL@@YA_NAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBD@Z @ 0x1802250B0 (--9ATL@@YA_NAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBD@Z.c)
 *     ?AddTail@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAAPEAU__POSITION@@PEBG@Z @ 0x1802251F8 (-AddTail@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTr.c)
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x180225478 (-CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z.c)
 *     ?CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z @ 0x1802256AC (-CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z.c)
 *     ?IsInteractiveUser@StartList@@SAHXZ @ 0x180226260 (-IsInteractiveUser@StartList@@SAHXZ.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x18022636C (-LoadSettings@StartList@@AEAAJXZ.c)
 *     ?LogAccomodationToSQM@StartList@@AEAAXPEAVAccommodation@@@Z @ 0x1802266CC (-LogAccomodationToSQM@StartList@@AEAAXPEAVAccommodation@@@Z.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x180226A38 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?SendWinkeyPlusU@@YAXXZ @ 0x180226E0C (-SendWinkeyPlusU@@YAXXZ.c)
 *     ?SetTempValueToStart@StartList@@AEAAXPEAVAccommodation@@@Z @ 0x180227054 (-SetTempValueToStart@StartList@@AEAAXPEAVAccommodation@@@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@HH@Z @ 0x1802270C4 (-Start@StartList@@QEAAJPEAVAccommodation@@HH@Z.c)
 *     ?TurnOn@SystemSettings@@SAJAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPEAXH@Z @ 0x18022775C (-TurnOn@SystemSettings@@SAJAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPE.c)
 *     ?StartSettingsCopier@SettingsCopier@@SAJXZ @ 0x180227908 (-StartSettingsCopier@SettingsCopier@@SAJXZ.c)
 *     ?IsProcessInATJob@CATUtils@@SAHPEAX@Z @ 0x180227B0C (-IsProcessInATJob@CATUtils@@SAHPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
Start *__fastcall StartList::Start(Start *this, struct Accommodation *a2, void *a3, int a4, int a5)
{
  char v8; // r14
  Start *result; // rax
  __int64 v10; // rdx
  int v11; // esi
  struct Accommodation *v12; // rax
  StartList *v13; // rcx
  unsigned int v14; // eax
  volatile signed __int32 *v15; // rax
  __int64 v16; // r11
  char v17; // bl
  volatile signed __int32 *v18; // rax
  bool v19; // bl
  __int64 v20; // r11
  const unsigned __int16 *v21; // rbx
  StartList *v22; // rcx
  __int64 v23; // r8
  unsigned __int16 *v24; // r9
  int ATProcess; // eax
  volatile signed __int32 *v26; // rax
  bool v27; // bl
  __int64 v28; // r11
  __int64 v29; // [rsp+60h] [rbp+18h]
  volatile signed __int32 *v30; // [rsp+60h] [rbp+18h]
  volatile signed __int32 *v31; // [rsp+60h] [rbp+18h]

  HIDWORD(v29) = HIDWORD(a3);
  v8 = 0;
  LODWORD(v29) = 0;
  if ( !a2 )
    return (Start *)2147942487LL;
  result = (Start *)StartList::LoadSettings(this);
  v11 = (int)result;
  if ( (int)result >= 0 )
  {
    if ( ATL::operator!=((unsigned __int16 **)a2 + 9, v10) && !(unsigned int)StartList::IsInteractiveUser() )
    {
      v12 = Accommodation::Open(*((unsigned __int16 **)a2 + 9));
      if ( v12 )
        return StartList::Start(this, v12, 0LL);
      else
        return (Start *)2147942414LL;
    }
    if ( ATL::operator==((__int64)a2 + 40) )
    {
      v14 = _wtoi(*((const wchar_t **)a2 + 3));
      if ( v14 >= 0x16 )
        return (Start *)(unsigned int)v11;
      v11 = SystemSettings::TurnOn(a2, v14, 0LL, *((unsigned int *)this + 49), -2LL);
      if ( v11 < 0 )
        return (Start *)(unsigned int)v11;
      if ( (unsigned int)StartList::IsInteractiveUser() )
      {
        v15 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)a2 - 24LL));
        v8 = 1;
        if ( ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
               this,
               (__int64)(v15 + 6)) )
        {
          v17 = 1;
LABEL_17:
          if ( (v8 & 1) != 0 )
            ATL::CStringData::Release((ATL::CStringData *)(v16 - 24));
          if ( v17 )
          {
            v18 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)a2 - 24LL));
            v19 = ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
                    (_QWORD *)this + 6,
                    (__int64)(v18 + 6)) == 0LL;
            ATL::CStringData::Release((ATL::CStringData *)(v20 - 24));
            if ( v19 )
            {
              v30 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)a2 - 24LL))
                  + 6;
              ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::AddTail(
                (__int64 *)this + 6,
                (__int64)v30);
              ATL::CStringData::Release((ATL::CStringData *)(v30 - 6));
            }
            StartList::SaveSessionKey(this);
          }
          return (Start *)(unsigned int)v11;
        }
      }
      else
      {
        v16 = v29;
      }
      v17 = 0;
      goto LABEL_17;
    }
    v21 = (const unsigned __int16 *)*((_QWORD *)a2 + 3);
    if ( !v21 )
      return (Start *)2147500037LL;
    if ( !a5 )
    {
      if ( (unsigned int)StartList::IsInteractiveUser() && !(unsigned int)CATUtils::IsProcessInATJob(0LL) )
      {
        if ( *((_DWORD *)a2 + 16) )
        {
          StartList::SetTempValueToStart(v22, (const WCHAR **)a2, v23, v24);
          SendWinkeyPlusU();
        }
        else if ( a4 )
        {
          StartList::CreateBreakawayATProcess(v22, (const wchar_t **)a2, 1);
        }
        else
        {
          StartList::CreateATProcess(v22, v21, a2);
        }
        return 0LL;
      }
      if ( *((_DWORD *)a2 + 16) || !(unsigned int)StartList::IsInteractiveUser() )
        ATProcess = StartList::CreateATProcess(v22, v21, a2);
      else
        ATProcess = StartList::CreateBreakawayATProcess(v22, (const wchar_t **)a2, 0);
      v11 = ATProcess;
    }
    if ( v11 >= 0 )
    {
      StartList::LogAccomodationToSQM(v13, a2);
      if ( (unsigned int)StartList::IsInteractiveUser() )
      {
        v26 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)a2 - 24LL));
        v27 = ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
                (_QWORD *)this + 6,
                (__int64)(v26 + 6)) == 0LL;
        ATL::CStringData::Release((ATL::CStringData *)(v28 - 24));
        if ( v27 )
        {
          v31 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)a2 - 24LL)) + 6;
          ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::AddTail(
            (__int64 *)this + 6,
            (__int64)v31);
          ATL::CStringData::Release((ATL::CStringData *)(v31 - 6));
        }
        StartList::SaveSessionKey(this);
        if ( *((_DWORD *)a2 + 17) || !*((_DWORD *)a2 + 16) )
          SettingsCopier::StartSettingsCopier();
      }
    }
    return (Start *)(unsigned int)v11;
  }
  return result;
}
