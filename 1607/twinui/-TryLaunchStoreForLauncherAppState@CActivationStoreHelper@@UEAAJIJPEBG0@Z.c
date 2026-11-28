/*
 * XREFs of ?TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z @ 0x180283B70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _IsStoreAvailable @ 0x1802842D0 (_IsStoreAvailable.c)
 *     WPP_SF_DS @ 0x1802849AC (WPP_SF_DS.c)
 *     WPP_SF_S @ 0x180284A30 (WPP_SF_S.c)
 *     WPP_SF_SD @ 0x180284A94 (WPP_SF_SD.c)
 *     WPP_SF_SS @ 0x180284B10 (WPP_SF_SS.c)
 *     ?AttemptStoreRepairAsync@@YAJXZ @ 0x180284EC8 (-AttemptStoreRepairAsync@@YAJXZ.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180574138 (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGPEAW4ACTIVATIONERROR_DISMISS_.c)
 */

int __fastcall CActivationStoreHelper::TryLaunchStoreForLauncherAppState(
        CActivationStoreHelper *this,
        int a2,
        int a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  bool v8; // al
  __int64 v9; // rcx
  int result; // eax
  int v11; // eax
  _BYTE v12[4]; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v13[12]; // [rsp+34h] [rbp-84h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_SD(
      *((_QWORD *)WPP_GLOBAL_Control + 7),
      16,
      (unsigned int)&WPP_945e843f841531d052d4d2626681ae15_Traceguids,
      (_DWORD)a4,
      a2);
  }
  if ( (unsigned __int8)IsStoreAvailable(v12) )
  {
    v8 = 0;
    v9 = 0LL;
    do
    {
      if ( (unsigned int)v9 >= 2 )
        break;
      v8 = a2 == `CActivationStoreHelper::TryLaunchStoreForLauncherAppState'::`5'::rguAppStatesToShowStoreDialog[v9];
      v9 = (unsigned int)(v9 + 1);
    }
    while ( !v8 );
    if ( !v8 )
      goto LABEL_17;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
    {
      WPP_SF_DS(
        *((_QWORD *)WPP_GLOBAL_Control + 7),
        17,
        (unsigned int)&WPP_945e843f841531d052d4d2626681ae15_Traceguids,
        a2,
        (__int64)a4);
    }
    result = MaybeShowActivationErrorPopupIfCritical(
               a3,
               PackageOrigin_Unknown,
               a4,
               (enum ACTIVATIONERROR_DISMISS_METHOD *)v13);
    if ( result == -2147217664 )
    {
LABEL_17:
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
      {
        WPP_SF_SS(
          *((_QWORD *)WPP_GLOBAL_Control + 7),
          18,
          (unsigned int)&WPP_945e843f841531d052d4d2626681ae15_Traceguids,
          (_DWORD)a4,
          (__int64)a5);
      }
      pExecInfo.cbSize = 112;
      memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
      pExecInfo.fMask = 67109888;
      pExecInfo.lpFile = (LPCWSTR)a5;
      pExecInfo.nShow = 1;
      if ( ShellExecuteExW(&pExecInfo) )
        return 0;
      else
        return ResultFromKnownLastError();
    }
  }
  else
  {
    if ( v12[0] )
    {
      v11 = AttemptStoreRepairAsync();
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x53D,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)(unsigned int)v11);
    }
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 7), 19LL, &WPP_945e843f841531d052d4d2626681ae15_Traceguids, a4);
    }
    return MaybeShowActivationErrorPopupIfCritical(
             -2147217662,
             PackageOrigin_Unknown,
             a4,
             (enum ACTIVATIONERROR_DISMISS_METHOD *)v13);
  }
  return result;
}
