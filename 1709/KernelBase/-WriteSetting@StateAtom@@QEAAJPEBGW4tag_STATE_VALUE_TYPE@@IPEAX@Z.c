/*
 * XREFs of ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x180039398
 * Callers:
 *     _lambda_4d8ab3f2bd41858984a33a7a5b729ec8_::operator() @ 0x18006F404 (_lambda_4d8ab3f2bd41858984a33a7a5b729ec8_--operator().c)
 * Callees:
 *     ?AppendSetting@StateAtom@@IEAAJIPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x180038FDC (-AppendSetting@StateAtom@@IEAAJIPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     ?ReserveBuffer@StateAtom@@IEAAJI@Z @ 0x180039068 (-ReserveBuffer@StateAtom@@IEAAJI@Z.c)
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x180039130 (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z @ 0x1800391C8 (-DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x1800396A0 (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x18003971C (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 */

__int64 __fastcall StateAtom::WriteSetting(
        __int64 a1,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned int a4,
        void *Src)
{
  size_t v6; // r14
  int v9; // eax
  unsigned int v10; // ebx
  unsigned __int64 v11; // rax
  unsigned int v12; // r13d
  unsigned int v13; // ebp
  int Setting; // eax
  unsigned int v15; // edi
  struct StateAtomSetting *v16; // rdx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rdx
  unsigned int v21; // ecx
  int v22; // [rsp+20h] [rbp-48h]
  int v23; // [rsp+20h] [rbp-48h]
  struct StateAtomSetting *v24[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6 = a4;
  v9 = SettingValidator::ValidateSettingNameInAtom(a2);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xDA,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v9,
      v22);
  }
  else
  {
    if ( (unsigned int)v6 > 0x2000 )
    {
      v10 = -2147009080;
      v19 = 220LL;
    }
    else
    {
      if ( (int)SettingsTypeSystem::ValidateType(a3) >= 0 )
      {
        v24[0] = 0LL;
        v11 = -1LL;
        do
          ++v11;
        while ( a2[v11] );
        if ( v11 > 0xFFFFFFFF )
        {
          v15 = -2147024362;
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xE7,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
            (const char *)0x80070216LL,
            v22);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE7,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
            (const char *)0x80070216LL,
            v23);
          return v15;
        }
        v12 = v11;
        v13 = (v6 + 21 + 2 * v11) & 0xFFFFFFF8;
        RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 24));
        Setting = StateAtom::FindSetting((StateAtom *)a1, a2, v24);
        v15 = Setting;
        if ( Setting < 0 )
        {
          v20 = 239LL;
        }
        else
        {
          v16 = v24[0];
          if ( v24[0] )
          {
            if ( (_DWORD)v6 + 14 + 2 * v12 == *(_DWORD *)v24[0] )
            {
              v18 = *((_DWORD *)v24[0] + 2);
              *((_DWORD *)v24[0] + 1) = a3;
              memcpy_0((char *)v16 + 2 * (unsigned int)(v18 + 1) + 12, Src, v6);
              goto LABEL_11;
            }
            v21 = (*(_DWORD *)v24[0] + 7) & 0xFFFFFFF8;
            if ( v13 > *(_DWORD *)a1 + v21 - *(_DWORD *)(a1 + 4) )
            {
              Setting = StateAtom::ReserveBuffer((StateAtom *)a1, v13 - v21);
              v15 = Setting;
              if ( Setting < 0 )
              {
                v20 = 253LL;
                goto LABEL_33;
              }
              Setting = StateAtom::FindSetting((StateAtom *)a1, a2, v24);
              v15 = Setting;
              if ( Setting < 0 )
              {
                v20 = 255LL;
                goto LABEL_33;
              }
              v16 = v24[0];
            }
            Setting = StateAtom::DeleteSettingNode((StateAtom *)a1, v16);
            v15 = Setting;
            if ( Setting < 0 )
            {
              v20 = 258LL;
              goto LABEL_33;
            }
          }
          else
          {
            Setting = StateAtom::ReserveBuffer((StateAtom *)a1, v13);
            v15 = Setting;
            if ( Setting < 0 )
            {
              v20 = 262LL;
              goto LABEL_33;
            }
          }
          Setting = StateAtom::AppendSetting(a1, v12, a2, a3, v6, Src);
          v15 = Setting;
          if ( Setting >= 0 )
          {
LABEL_11:
            v15 = 0;
LABEL_12:
            RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 24));
            return v15;
          }
          v20 = 265LL;
        }
LABEL_33:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v20,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)(unsigned int)Setting,
          v22);
        goto LABEL_12;
      }
      v10 = -2147024809;
      v19 = 221LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)v10,
      v22);
  }
  return v10;
}
