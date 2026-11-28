/*
 * XREFs of ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x18029A238
 * Callers:
 *     ?SetRunningState@@YAJW4INBOXAT@@H@Z @ 0x18029642C (-SetRunningState@@YAJW4INBOXAT@@H@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@HH@Z @ 0x18029A21C (-Start@StartList@@QEAAJPEAVAccommodation@@HH@Z.c)
 * Callees:
 *     ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z @ 0x180295B64 (-CloneData@-$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z.c)
 *     ?Find@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEBAPEAU__POSITION@@PEBGPEAU3@@Z @ 0x180295BF4 (-Find@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTrait.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x18029630C (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ??8ATL@@YA_NAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBG@Z @ 0x180296F38 (--8ATL@@YA_NAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBG@Z.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x180297378 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ??9ATL@@YA_NAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBD@Z @ 0x180297BC8 (--9ATL@@YA_NAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBD@Z.c)
 *     ?Add@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x180297C58 (-Add@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?AddTail@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAAPEAU__POSITION@@PEBG@Z @ 0x180297D84 (-AddTail@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTr.c)
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x180298104 (-CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z.c)
 *     ?CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z @ 0x180298338 (-CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z.c)
 *     ?IsInteractiveUser@StartList@@SAHXZ @ 0x180298FB4 (-IsInteractiveUser@StartList@@SAHXZ.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1802990C0 (-LoadSettings@StartList@@AEAAJXZ.c)
 *     ?LogAccomodationToSQM@StartList@@AEAAXPEAVAccommodation@@@Z @ 0x180299628 (-LogAccomodationToSQM@StartList@@AEAAXPEAVAccommodation@@@Z.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x180299A48 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?SendWinkeyPlusU@@YAXXZ @ 0x180299F60 (-SendWinkeyPlusU@@YAXXZ.c)
 *     ?SetTempValueToStart@StartList@@AEAAXPEAVAccommodation@@@Z @ 0x18029A1AC (-SetTempValueToStart@StartList@@AEAAXPEAVAccommodation@@@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@HH@Z @ 0x18029A21C (-Start@StartList@@QEAAJPEAVAccommodation@@HH@Z.c)
 *     ?TurnOn@SystemSettings@@SAJAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPEAXH@Z @ 0x18029A980 (-TurnOn@SystemSettings@@SAJAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPE.c)
 *     ?StartSettingsCopier@SettingsCopier@@SAJXZ @ 0x18029AB08 (-StartSettingsCopier@SettingsCopier@@SAJXZ.c)
 *     ?IsDesktopOOBERunning@CATUtils@@SA_NXZ @ 0x18029AD0C (-IsDesktopOOBERunning@CATUtils@@SA_NXZ.c)
 *     ?IsProcessInATJob@CATUtils@@SAHPEAX@Z @ 0x18029AD78 (-IsProcessInATJob@CATUtils@@SAHPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
Start *__fastcall StartList::Start(Start *this, const wchar_t **a2, void *a3, int a4, int a5)
{
  char v8; // r14
  Start *result; // rax
  WCHAR *v10; // rdx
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
      if ( CATUtils::IsDesktopOOBERunning() && ATL::operator==((__int64)(a2 + 5)) )
        StartList::Add(this, (struct Accommodation *)a2);
      v12 = Accommodation::Open(a2[9]);
      if ( v12 )
        return StartList::Start(this, v12, 0LL);
      else
        return (Start *)2147942414LL;
    }
    if ( ATL::operator==((__int64)(a2 + 5)) )
    {
      v14 = _wtoi(a2[3]);
      if ( v14 < 0x16 )
      {
        v11 = SystemSettings::TurnOn(a2, v14, 0LL, *((unsigned int *)this + 61), -2LL);
        if ( v11 >= 0 )
        {
          if ( (unsigned int)StartList::IsInteractiveUser() )
          {
            v15 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)*a2 - 6);
            v8 = 1;
            if ( ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
                   this,
                   (__int64)(v15 + 6)) )
            {
              v17 = 1;
LABEL_20:
              if ( (v8 & 1) != 0 )
                ATL::CStringData::Release((ATL::CStringData *)(v16 - 24));
              if ( v17 )
              {
                v18 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)*a2 - 6);
                v19 = ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
                        (_QWORD *)this + 6,
                        (__int64)(v18 + 6)) == 0LL;
                ATL::CStringData::Release((ATL::CStringData *)(v20 - 24));
                if ( v19 )
                {
                  v30 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)*a2 - 6) + 6;
                  ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::AddTail(
                    (__int64 *)this + 6,
                    (__int64)v30);
                  ATL::CStringData::Release((ATL::CStringData *)(v30 - 6));
                }
                StartList::SaveSessionKey(this);
              }
              else if ( CATUtils::IsDesktopOOBERunning() )
              {
                StartList::Add(this, (struct Accommodation *)a2);
              }
              return (Start *)(unsigned int)v11;
            }
          }
          else
          {
            v16 = v29;
          }
          v17 = 0;
          goto LABEL_20;
        }
      }
    }
    else
    {
      v21 = a2[3];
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
            StartList::CreateBreakawayATProcess(v22, a2, 1);
          }
          else
          {
            StartList::CreateATProcess(v22, v21, (struct Accommodation *)a2);
          }
          return 0LL;
        }
        if ( *((_DWORD *)a2 + 16) || !(unsigned int)StartList::IsInteractiveUser() )
          ATProcess = StartList::CreateATProcess(v22, v21, (struct Accommodation *)a2);
        else
          ATProcess = StartList::CreateBreakawayATProcess(v22, a2, 0);
        v11 = ATProcess;
      }
      if ( v11 >= 0 )
      {
        StartList::LogAccomodationToSQM(v13, (struct Accommodation *)a2);
        if ( (unsigned int)StartList::IsInteractiveUser() )
        {
          v26 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)*a2 - 6);
          v27 = ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
                  (_QWORD *)this + 6,
                  (__int64)(v26 + 6)) == 0LL;
          ATL::CStringData::Release((ATL::CStringData *)(v28 - 24));
          if ( v27 )
          {
            v31 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)*a2 - 6) + 6;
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
    }
    return (Start *)(unsigned int)v11;
  }
  return result;
}
