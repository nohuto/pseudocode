/*
 * XREFs of DeleteSecurityDescriptor @ 0x14001B9D0
 * Callers:
 *     ?SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z @ 0x140015188 (-SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z.c)
 *     ?AddUserToBNO@CUser@@QEAAKK@Z @ 0x14001D800 (-AddUserToBNO@CUser@@QEAAKK@Z.c)
 *     ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z @ 0x140036A6C (-WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

__int64 __fastcall DeleteSecurityDescriptor(LPVOID lpMem)
{
  NTSTATUS DaclSecurityDescriptor; // eax
  HANDLE ProcessHeap; // rax
  HANDLE v4; // rax
  BOOLEAN DaclPresent; // [rsp+38h] [rbp+10h] BYREF
  BOOLEAN DaclDefaulted; // [rsp+40h] [rbp+18h] BYREF
  PACL Dacl; // [rsp+48h] [rbp+20h] BYREF

  DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(lpMem, &DaclPresent, &Dacl, &DaclDefaulted);
  if ( DaclSecurityDescriptor < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        16LL,
        &WPP_5c1bd9dd8ed1d510c5ddce8f4e34db12_Traceguids,
        (unsigned int)DaclSecurityDescriptor);
    }
  }
  else if ( DaclPresent && Dacl )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, Dacl);
    Dacl = 0LL;
  }
  v4 = GetProcessHeap();
  HeapFree(v4, 0, lpMem);
  return 1LL;
}
