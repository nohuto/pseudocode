/*
 * XREFs of ?UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z @ 0x14001CA7C
 * Callers:
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z @ 0x14001D360 (-CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z.c)
 * Callees:
 *     ?SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z @ 0x140024550 (-SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z.c)
 *     WPP_SF_S @ 0x140037518 (WPP_SF_S.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

__int64 __fastcall CUser::UpdateUserEnvironment(CUser *this, void **a2, __int64 a3, int a4)
{
  unsigned int v6; // ebx
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  __int64 v9; // r9
  CMachine *v10; // rcx
  __int64 v11; // rdx

  v6 = 0;
  v7 = *(const unsigned __int16 **)(*((_QWORD *)this + 27) + 144LL);
  if ( v7 && !(unsigned int)SetUserEnvironmentVariable(a2, L"UserInitLogonServer", v7, a4) )
  {
    v6 = 14;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v11 = 55LL;
LABEL_24:
      WPP_SF_D(*((_QWORD *)v10 + 2), v11, &WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids, 14LL);
    }
  }
  else
  {
    v8 = *(const unsigned __int16 **)(*((_QWORD *)this + 27) + 64LL);
    if ( !v8 || (unsigned int)SetUserEnvironmentVariable(a2, L"UserInitLogonScript", v8, a4) )
    {
      v9 = *((_QWORD *)this + 29);
      if ( v9 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 57LL, &WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids, v9);
        }
        if ( !(unsigned int)SetUserEnvironmentVariable(
                              a2,
                              L"UserInitMprLogonScript",
                              *((const unsigned __int16 **)this + 29),
                              v9) )
        {
          v6 = 14;
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v11 = 58LL;
            goto LABEL_24;
          }
        }
      }
    }
    else
    {
      v6 = 14;
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v11 = 56LL;
        goto LABEL_24;
      }
    }
  }
  return v6;
}
