/*
 * XREFs of ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x180018E8C
 * Callers:
 *     WriteStateAtomValue @ 0x18006AF90 (WriteStateAtomValue.c)
 * Callees:
 *     ?AppendSetting@StateAtom@@IEAAJIPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x180019380 (-AppendSetting@StateAtom@@IEAAJIPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     ?ReserveBuffer@StateAtom@@IEAAJI@Z @ 0x18001940C (-ReserveBuffer@StateAtom@@IEAAJI@Z.c)
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x1800194D4 (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z @ 0x18001955C (-DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SA?BJPEBG@Z @ 0x180019670 (-ValidateSettingNameInAtom@SettingValidator@@SA-BJPEBG@Z.c)
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x180019710 (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078DE4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1800C92E0 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 */

__int64 __fastcall StateAtom::WriteSetting(
        __int64 a1,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned int a4,
        void *Src)
{
  size_t v6; // r15
  __int64 result; // rax
  unsigned int v10; // edi
  unsigned int v11; // eax
  unsigned int v12; // r8d
  unsigned __int64 v13; // rbp
  unsigned int v14; // r14d
  unsigned int Setting; // eax
  unsigned int v16; // r8d
  struct StateAtomSetting *v17; // rdx
  unsigned int appended; // eax
  int v19; // eax
  __int64 v20; // rdx
  unsigned int v21; // ecx
  unsigned int v22; // [rsp+20h] [rbp-48h]
  struct StateAtomSetting *v23; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6 = a4;
  result = SettingValidator::ValidateSettingNameInAtom(a2);
  v10 = 0;
  if ( !(_DWORD)result )
  {
    if ( (unsigned int)v6 > 0x2000 )
      return 15816LL;
    v11 = SettingsTypeSystem::ValidateType(a3, (unsigned int)v6);
    if ( v11 )
    {
      wil::details::in1diag3::Log_Win32(retaddr, (void *)0x125, v12, (const char *)v11, v22);
      return 87LL;
    }
    v23 = 0LL;
    v13 = -1LL;
    do
      ++v13;
    while ( a2[v13] );
    if ( v13 > 0xFFFFFFFF )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x12F,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)0x80070216LL,
        v22);
      return 534LL;
    }
    v14 = (v6 + 14 + 2 * v13 + 7) & 0xFFFFFFF8;
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 24));
    Setting = StateAtom::FindSetting((StateAtom *)a1, a2, &v23);
    if ( Setting )
    {
      v20 = 311LL;
    }
    else
    {
      v17 = v23;
      if ( v23 )
      {
        if ( (_DWORD)v6 + 14 + 2 * (_DWORD)v13 == *(_DWORD *)v23 )
        {
          v19 = *((_DWORD *)v23 + 2);
          *((_DWORD *)v23 + 1) = a3;
          memcpy_0((char *)v17 + 2 * (unsigned int)(v19 + 1) + 12, Src, v6);
          goto LABEL_12;
        }
        v21 = (*(_DWORD *)v23 + 7) & 0xFFFFFFF8;
        if ( v14 > *(_DWORD *)a1 + v21 - *(_DWORD *)(a1 + 4) )
        {
          Setting = StateAtom::ReserveBuffer((StateAtom *)a1, v14 - v21);
          if ( Setting )
          {
            v20 = 325LL;
            goto LABEL_21;
          }
          Setting = StateAtom::FindSetting((StateAtom *)a1, a2, &v23);
          if ( Setting )
          {
            v20 = 327LL;
            goto LABEL_21;
          }
          v17 = v23;
        }
        Setting = StateAtom::DeleteSettingNode((StateAtom *)a1, v17);
        if ( !Setting )
          goto LABEL_10;
        v20 = 330LL;
      }
      else
      {
        Setting = StateAtom::ReserveBuffer((StateAtom *)a1, v14);
        if ( !Setting )
        {
LABEL_10:
          appended = StateAtom::AppendSetting(a1, (unsigned int)v13, a2, a3, v6, Src);
LABEL_11:
          v10 = appended;
LABEL_12:
          RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 24));
          return v10;
        }
        v20 = 334LL;
      }
    }
LABEL_21:
    appended = wil::details::in1diag3::Log_Win32(retaddr, (void *)v20, v16, (const char *)Setting, v22);
    goto LABEL_11;
  }
  return result;
}
