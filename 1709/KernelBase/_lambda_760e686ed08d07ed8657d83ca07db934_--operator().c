/*
 * XREFs of _lambda_760e686ed08d07ed8657d83ca07db934_::operator() @ 0x180007934
 * Callers:
 *     OpenStateExplicitForUserSid @ 0x1800078E0 (OpenStateExplicitForUserSid.c)
 * Callees:
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18004DDDC (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x18004E92C (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180068400 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 */

__int64 __fastcall lambda_760e686ed08d07ed8657d83ca07db934_::operator()(__int64 a1)
{
  void **v2; // rcx
  const unsigned __int16 **v3; // rax
  const unsigned __int16 *v4; // r14
  void *v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  PVOID P; // [rsp+28h] [rbp-18h]
  int v13; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  struct StateSpace *v15; // [rsp+50h] [rbp+10h] BYREF

  v2 = *(void ***)a1;
  if ( *v2 )
  {
    v3 = *(const unsigned __int16 ***)(a1 + 8);
    if ( *v3 )
    {
      v15 = 0LL;
      v4 = *v3;
      v5 = *v2;
      v13 = 0;
      v11 = 0LL;
      P = 0LL;
      v6 = Common::SidHelper::ConvertSidToString(v5, (struct Common::StringBuffer *)&v11);
      v7 = v6;
      if ( v6 < 0 )
      {
        v10 = 171LL;
      }
      else
      {
        if ( !P )
        {
          v7 = -2147024809;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xAD,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            (const char *)0x80070057LL,
            v11);
          Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v11);
LABEL_13:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x77,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
            (const char *)v7,
            v11);
          return v7;
        }
        v6 = StateSpace::Create((const unsigned __int16 *)P, v4, &v15);
        v7 = v6;
        if ( v6 >= 0 )
        {
          Common::GlobalHeap::Free(P);
          v7 = 0;
          goto LABEL_7;
        }
        v10 = 175LL;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v10,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)v6,
        v11);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v11);
LABEL_7:
      if ( (v7 & 0x80000000) == 0 )
      {
        **(_QWORD **)(a1 + 16) = v15;
        return 0LL;
      }
      goto LABEL_13;
    }
    v9 = 115LL;
  }
  else
  {
    v9 = 114LL;
  }
  v7 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)0x80070057LL,
    v11);
  return v7;
}
