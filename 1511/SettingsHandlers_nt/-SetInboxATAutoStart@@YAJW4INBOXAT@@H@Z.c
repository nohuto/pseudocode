/*
 * XREFs of ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x180223AC8
 * Callers:
 *     ?DoSetValue@CInboxATAutoStartSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180036AF0 (-DoSetValue@CInboxATAutoStartSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ??_GAccommodation@@QEAAPEAXI@Z @ 0x180222B2C (--_GAccommodation@@QEAAPEAXI@Z.c)
 *     ??0ATManager@@QEAA@H@Z @ 0x180224184 (--0ATManager@@QEAA@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x180224218 (--1ATManager@@QEAA@XZ.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x180224A00 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ?Add@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x180225140 (-Add@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?IsInteractiveUser@StartList@@SAHXZ @ 0x180226260 (-IsInteractiveUser@StartList@@SAHXZ.c)
 *     ?Remove@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x180226908 (-Remove@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SetInboxATAutoStart(int a1, int a2)
{
  unsigned int v3; // edi
  int v4; // ecx
  const unsigned __int16 *v5; // rbx
  struct Accommodation *v6; // rbx
  unsigned int v7; // eax
  _BYTE v9[256]; // [rsp+30h] [rbp-108h] BYREF

  v3 = 0;
  if ( a1 )
  {
    v4 = a1 - 1;
    if ( v4 )
    {
      if ( v4 != 1 )
        return (unsigned int)-2147024809;
      v5 = L"osk";
    }
    else
    {
      v5 = L"magnifierpane";
    }
  }
  else
  {
    v5 = L"narrator";
  }
  if ( StartList::IsInteractiveUser() )
  {
    v6 = Accommodation::Open(v5);
    if ( v6 )
    {
      ATManager::ATManager((ATManager *)v9, 1);
      if ( a2 )
        v7 = StartList::Add((StartList *)v9, v6);
      else
        v7 = StartList::Remove((StartList *)v9, v6);
      v3 = v7;
      ATManager::~ATManager((ATManager *)v9);
    }
    else
    {
      v3 = -2147467259;
    }
    if ( v6 )
      Accommodation::`scalar deleting destructor'(v6);
  }
  return v3;
}
