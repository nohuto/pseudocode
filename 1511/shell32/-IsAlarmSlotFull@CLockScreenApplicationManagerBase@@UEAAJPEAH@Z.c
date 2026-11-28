/*
 * XREFs of ?IsAlarmSlotFull@CLockScreenApplicationManagerBase@@UEAAJPEAH@Z @ 0x18052C110
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x18052F61C (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::IsAlarmSlotFull(CLockScreenApplicationManagerBase *this, int *a2)
{
  int v3; // ebx
  int v4; // r8d
  unsigned __int16 **v5; // r9
  int v6; // ecx
  __int64 v7; // r10
  unsigned int v9; // [rsp+50h] [rbp+8h]
  unsigned __int16 **v10; // [rsp+60h] [rbp+18h] BYREF

  v3 = (*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, __int64, _QWORD))(*(_QWORD *)this + 24LL))(
         this,
         16LL,
         0LL);
  if ( v3 < 0 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0x12u,
        (__int64)&WPP_bae17acb7b85d48d907430d9616e108d_Traceguids,
        v3);
  }
  else
  {
    v4 = 0;
    if ( !v9 )
      goto LABEL_8;
    v5 = v10;
    v6 = 1;
    v7 = v9;
    do
    {
      if ( *v5 )
        ++v4;
      ++v5;
      --v7;
    }
    while ( v7 );
    if ( v4 != 1 )
LABEL_8:
      v6 = 0;
    *a2 = v6;
    FreeRegisteredAppsList(&v10, v9);
  }
  return (unsigned int)v3;
}
