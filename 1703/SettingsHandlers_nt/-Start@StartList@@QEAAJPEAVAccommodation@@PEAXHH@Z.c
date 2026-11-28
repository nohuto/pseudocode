/*
 * XREFs of ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x18023DD1C
 * Callers:
 *     ?SetRunningState@@YAJW4INBOXAT@@H@Z @ 0x180239FF4 (-SetRunningState@@YAJW4INBOXAT@@H@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@HH@Z @ 0x18023DD04 (-Start@StartList@@QEAAJPEAVAccommodation@@HH@Z.c)
 * Callees:
 *     ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z @ 0x1802395FC (-CloneData@-$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z.c)
 *     ?Find@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEBAPEAU__POSITION@@PEBGPEAU3@@Z @ 0x180239684 (-Find@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTrait.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180239EDC (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ??0ATManager@@QEAA@H@Z @ 0x18023A444 (--0ATManager@@QEAA@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x18023A4CC (--1ATManager@@QEAA@XZ.c)
 *     ?Compare@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAHPEBG@Z @ 0x18023AAE0 (-Compare@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAHPEBG@Z.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x18023ADF8 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ??9ATL@@YA_NAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBD@Z @ 0x18023B618 (--9ATL@@YA_NAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBD@Z.c)
 *     ?Add@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x18023B6A0 (-Add@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?AddTail@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAAPEAU__POSITION@@PEBG@Z @ 0x18023B7C8 (-AddTail@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTr.c)
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x18023BB38 (-CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z.c)
 *     ?CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z @ 0x18023BD74 (-CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z.c)
 *     ?IsInteractiveUser@StartList@@SAHXZ @ 0x18023CAC0 (-IsInteractiveUser@StartList@@SAHXZ.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x18023CBC4 (-LoadSettings@StartList@@AEAAJXZ.c)
 *     ?LogAccomodationToSQM@StartList@@AEAAXPEAVAccommodation@@@Z @ 0x18023D0FC (-LogAccomodationToSQM@StartList@@AEAAXPEAVAccommodation@@@Z.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x18023D500 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?SendWinkeyPlusU@@YAXXZ @ 0x18023DA24 (-SendWinkeyPlusU@@YAXXZ.c)
 *     ?SetTempValueToStart@StartList@@AEAAXPEAVAccommodation@@@Z @ 0x18023DC7C (-SetTempValueToStart@StartList@@AEAAXPEAVAccommodation@@@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@HH@Z @ 0x18023DD04 (-Start@StartList@@QEAAJPEAVAccommodation@@HH@Z.c)
 *     ?TurnOn@SystemSettings@@SAJAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPEAXH@Z @ 0x18023E49C (-TurnOn@SystemSettings@@SAJAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPE.c)
 *     ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ @ 0x18023E8EC (-InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ.c)
 *     ?IsDesktopOOBERunning@CATUtils@@SA_NXZ @ 0x18023EB64 (-IsDesktopOOBERunning@CATUtils@@SA_NXZ.c)
 *     ?IsProcessInATJob@CATUtils@@SAHPEAX@Z @ 0x18023EBC8 (-IsProcessInATJob@CATUtils@@SAHPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
Start *__fastcall StartList::Start(Start *this, struct Accommodation *a2, void *a3, int a4, int a5)
{
  char v8; // r14
  Start *result; // rax
  WCHAR *v10; // rdx
  int v11; // esi
  struct Accommodation *v12; // rax
  StartList *v13; // rcx
  unsigned int v14; // eax
  volatile signed __int32 *v15; // rax
  volatile signed __int32 *v16; // r11
  char v17; // bl
  volatile signed __int32 *v18; // rax
  _QWORD *v19; // rbx
  __int64 v20; // r11
  volatile signed __int32 *v21; // rbx
  const unsigned __int16 *v22; // rbx
  StartList *v23; // rcx
  __int64 v24; // r8
  unsigned __int16 *v25; // r9
  int ATProcess; // eax
  volatile signed __int32 *v27; // rax
  _QWORD *v28; // rbx
  __int64 v29; // r11
  volatile signed __int32 *v30; // rbx
  _BYTE v31[304]; // [rsp+30h] [rbp-148h] BYREF
  volatile signed __int32 *v32; // [rsp+190h] [rbp+18h] BYREF

  HIDWORD(v32) = HIDWORD(a3);
  v8 = 0;
  LODWORD(v32) = 0;
  if ( !a2 )
    return (Start *)2147942487LL;
  result = (Start *)StartList::LoadSettings(this);
  v11 = (int)result;
  if ( (int)result >= 0 )
  {
    if ( ATL::operator!=((unsigned __int16 **)a2 + 9, v10) && !(unsigned int)StartList::IsInteractiveUser() )
    {
      if ( CATUtils::IsDesktopOOBERunning()
        && !(unsigned int)ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Compare(
                            (unsigned __int16 **)a2 + 5,
                            (__int64)L"SystemSetting") )
      {
        StartList::Add(this, (unsigned __int16 **)a2);
      }
      v12 = Accommodation::Open(*((const unsigned __int16 **)a2 + 9));
      if ( v12 )
        return StartList::Start(this, v12, 0LL);
      else
        return (Start *)2147942414LL;
    }
    if ( (unsigned int)ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Compare(
                         (unsigned __int16 **)a2 + 5,
                         (__int64)L"SystemSetting") )
    {
      v22 = (const unsigned __int16 *)*((_QWORD *)a2 + 3);
      if ( !v22 )
        return (Start *)2147500037LL;
      if ( !a5 )
      {
        if ( (unsigned int)StartList::IsInteractiveUser() && !(unsigned int)CATUtils::IsProcessInATJob(v23) )
        {
          if ( *((_DWORD *)a2 + 16) )
          {
            StartList::SetTempValueToStart(v23, (const WCHAR **)a2, v24, v25);
            SendWinkeyPlusU();
          }
          else if ( a4 )
          {
            StartList::CreateBreakawayATProcess(v23, a2, 1);
          }
          else
          {
            StartList::CreateATProcess(v23, v22, a2);
          }
          return 0LL;
        }
        if ( *((_DWORD *)a2 + 16) || !(unsigned int)StartList::IsInteractiveUser() )
          ATProcess = StartList::CreateATProcess(v23, v22, a2);
        else
          ATProcess = StartList::CreateBreakawayATProcess(v23, a2, 0);
        v11 = ATProcess;
      }
      if ( v11 >= 0 )
      {
        StartList::LogAccomodationToSQM(v13, a2);
        if ( (unsigned int)StartList::IsInteractiveUser() )
        {
          v27 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)a2 - 24LL));
          v28 = ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
                  (_QWORD *)this + 6,
                  (__int64)(v27 + 6));
          ATL::CStringData::Release((ATL::CStringData *)(v29 - 24));
          if ( !v28 )
          {
            v30 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)a2 - 24LL))
                + 6;
            v32 = v30;
            ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::AddTail(
              (__int64 *)this + 6,
              (__int64)v30);
            ATL::CStringData::Release((ATL::CStringData *)(v30 - 6));
          }
          StartList::SaveSessionKey(this);
          if ( *((_DWORD *)a2 + 17) || !*((_DWORD *)a2 + 16) )
          {
            ATManager::ATManager((ATManager *)v31, 1);
            v32 = (volatile signed __int32 *)v31;
            SettingsCopier::InteractiveDesktopCopy((SettingsCopier *)&v32);
            ATManager::~ATManager((ATManager *)v31);
          }
        }
      }
    }
    else
    {
      v14 = _wtoi(*((const wchar_t **)a2 + 3));
      if ( v14 < 0x16 )
      {
        v11 = SystemSettings::TurnOn(a2, v14, 0LL, *((unsigned int *)this + 61), -2LL);
        if ( v11 >= 0 )
        {
          if ( (unsigned int)StartList::IsInteractiveUser() )
          {
            v15 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)a2 - 24LL));
            v8 = 1;
            if ( ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
                   this,
                   (__int64)(v15 + 6)) )
            {
              v17 = 1;
LABEL_20:
              if ( (v8 & 1) != 0 )
                ATL::CStringData::Release((ATL::CStringData *)(v16 - 6));
              if ( v17 )
              {
                v18 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)a2 - 24LL));
                v19 = ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
                        (_QWORD *)this + 6,
                        (__int64)(v18 + 6));
                ATL::CStringData::Release((ATL::CStringData *)(v20 - 24));
                if ( !v19 )
                {
                  v21 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)a2 - 24LL))
                      + 6;
                  v32 = v21;
                  ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::AddTail(
                    (__int64 *)this + 6,
                    (__int64)v21);
                  ATL::CStringData::Release((ATL::CStringData *)(v21 - 6));
                }
                StartList::SaveSessionKey(this);
              }
              else if ( CATUtils::IsDesktopOOBERunning() )
              {
                StartList::Add(this, (unsigned __int16 **)a2);
              }
              return (Start *)(unsigned int)v11;
            }
          }
          else
          {
            v16 = v32;
          }
          v17 = 0;
          goto LABEL_20;
        }
      }
    }
    return (Start *)(unsigned int)v11;
  }
  return result;
}
