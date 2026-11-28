/*
 * XREFs of ?UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z @ 0x14001694C
 * Callers:
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z @ 0x140017230 (-CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z.c)
 * Callees:
 *     WPP_SF_S @ 0x14000F260 (WPP_SF_S_ea_14000F260.c)
 *     ?SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z @ 0x140025780 (-SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 */

__int64 __fastcall CUser::UpdateUserEnvironment(CUser *this, void **a2, __int64 a3, int a4)
{
  unsigned int v6; // ebx
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  const wchar_t *v9; // r9
  CMachine *v10; // rcx
  __int64 v11; // rdx

  v6 = 0;
  v7 = *(const unsigned __int16 **)(*((_QWORD *)this + 28) + 144LL);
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
      WPP_SF_D(*((_QWORD *)v10 + 2), v11, &WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids, 14LL);
    }
  }
  else
  {
    v8 = *(const unsigned __int16 **)(*((_QWORD *)this + 28) + 64LL);
    if ( !v8 || (unsigned int)SetUserEnvironmentVariable(a2, L"UserInitLogonScript", v8, a4) )
    {
      v9 = (const wchar_t *)*((_QWORD *)this + 31);
      if ( v9 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x39u,
            (__int64)&WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids,
            v9);
        }
        if ( !(unsigned int)SetUserEnvironmentVariable(
                              a2,
                              L"UserInitMprLogonScript",
                              *((const unsigned __int16 **)this + 31),
                              (int)v9) )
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
