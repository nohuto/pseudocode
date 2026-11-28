/*
 * XREFs of ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1802231B8
 * Callers:
 *     ?DoGetValueAsyncWork@CInboxATAutoStartSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180036820 (-DoGetValueAsyncWork@CInboxATAutoStartSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ??_GAccommodation@@QEAAPEAXI@Z @ 0x180222B2C (--_GAccommodation@@QEAAPEAXI@Z.c)
 *     ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z @ 0x180222FAC (-CloneData@-$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z.c)
 *     ?Find@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEBAPEAU__POSITION@@PEBGPEAU3@@Z @ 0x1802230C0 (-Find@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTrait.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180223A78 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ??0ATManager@@QEAA@H@Z @ 0x180224184 (--0ATManager@@QEAA@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x180224218 (--1ATManager@@QEAA@XZ.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x180224A00 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ?IsInteractiveUser@StartList@@SAHXZ @ 0x180226260 (-IsInteractiveUser@StartList@@SAHXZ.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x18022636C (-LoadSettings@StartList@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetInboxATAutoStart(int a1, _DWORD *a2)
{
  int v3; // edi
  const unsigned __int16 *v4; // rbx
  int v5; // ecx
  struct Accommodation *v6; // rbx
  volatile signed __int32 *v7; // rax
  __int64 v8; // r11
  _QWORD v10[32]; // [rsp+30h] [rbp-108h] BYREF

  v3 = 0;
  v4 = 0LL;
  if ( a1 )
  {
    v5 = a1 - 1;
    if ( v5 )
    {
      if ( v5 == 1 )
        v4 = L"osk";
      else
        v3 = -2147024809;
    }
    else
    {
      v4 = L"magnifierpane";
    }
  }
  else
  {
    v4 = L"narrator";
  }
  *a2 = 0;
  if ( v3 >= 0 && StartList::IsInteractiveUser() )
  {
    v6 = Accommodation::Open(v4);
    if ( v6 )
    {
      ATManager::ATManager((ATManager *)v10, 1);
      StartList::LoadSettings((StartList *)v10);
      v7 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)v6 - 24LL));
      *a2 = ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
              v10,
              (__int64)(v7 + 6)) != 0LL;
      ATL::CStringData::Release((ATL::CStringData *)(v8 - 24));
      ATManager::~ATManager((ATManager *)v10);
    }
    else
    {
      v3 = -2147467259;
    }
    if ( v6 )
      Accommodation::`scalar deleting destructor'(v6);
  }
  return (unsigned int)v3;
}
