/*
 * XREFs of ?WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z @ 0x140064380
 * Callers:
 *     <none>
 * Callees:
 *     ?IsGoodbyeAllowed@CUser@@AEAAHXZ @ 0x14001E030 (-IsGoodbyeAllowed@CUser@@AEAAHXZ.c)
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14001E330 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14001E6F0 (-StopUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 */

void __fastcall CUser::WinlogonKeyChangedCallback(PVOID a1)
{
  CSession *v2; // rcx
  unsigned __int16 v3; // dx
  int IsGoodbyeAllowed; // eax
  int v5; // esi
  LSTATUS v6; // eax

  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xD4u, (__int64)&WPP_474125fba7553ef067c25f7e05cca507_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  if ( *((_QWORD *)a1 + 66) )
  {
    if ( *((_DWORD *)a1 + 139) )
    {
      AcquireSRWLockExclusive((PSRWLOCK)a1 + 57);
      IsGoodbyeAllowed = CUser::IsGoodbyeAllowed((HKEY *)a1);
      v5 = IsGoodbyeAllowed;
      if ( *((_DWORD *)a1 + 138) != IsGoodbyeAllowed )
      {
        if ( IsGoodbyeAllowed )
        {
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xD7u,
              (__int64)&WPP_474125fba7553ef067c25f7e05cca507_Traceguids);
          }
          CUser::StartUserPresencePollingUnderLock((CUser *)a1);
        }
        else
        {
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xD8u,
              (__int64)&WPP_474125fba7553ef067c25f7e05cca507_Traceguids);
          }
          CUser::StopUserPresencePollingUnderLock((CUser *)a1);
        }
        *((_DWORD *)a1 + 138) = v5;
      }
      if ( a1 != (PVOID)-456LL )
        ReleaseSRWLockExclusive((PSRWLOCK)a1 + 57);
      v6 = RegNotifyChangeKeyValue(*((HKEY *)a1 + 66), 0, 4u, *((HANDLE *)a1 + 67), 1);
      if ( v6
        && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xD9u,
          (__int64)&WPP_474125fba7553ef067c25f7e05cca507_Traceguids,
          v6);
      }
    }
    else if ( v2 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 0x20) != 0 && *((_BYTE *)v2 + 25) >= 5u )
    {
      v3 = 214;
      goto LABEL_10;
    }
  }
  else if ( v2 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 0x20) != 0 && *((_BYTE *)v2 + 25) >= 2u )
  {
    v3 = 213;
LABEL_10:
    WPP_SF_(*((_QWORD *)v2 + 2), v3, (__int64)&WPP_474125fba7553ef067c25f7e05cca507_Traceguids);
  }
}
