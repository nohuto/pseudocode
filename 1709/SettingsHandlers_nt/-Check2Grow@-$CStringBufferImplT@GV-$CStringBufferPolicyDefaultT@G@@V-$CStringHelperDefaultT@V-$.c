/*
 * XREFs of ?Check2Grow@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@AEAAJKH@Z @ 0x18008DE08
 * Callers:
 *     ??$AppendFormatWorker@P6AJPEAG_KPEBGPEAD@Z@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@AEAAJP6AJPEAG_KPEBGPEAD@Z23@Z @ 0x18008DBD4 (--$AppendFormatWorker@P6AJPEAG_KPEBGPEAD@Z@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@.c)
 *     ?Append@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAAJPEBGK@Z @ 0x180226CA4 (-Append@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDef_ea_180226CA4.c)
 * Callees:
 *     memcpy_0 @ 0x18001620C (memcpy_0.c)
 *     ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x1800855DC (-Attach@-$SP@GV-$SP_MEM@G@@@@QEAAXPEAG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180085620 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800896D8 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x180089798 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x18008A1C8 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

__int64 __fastcall CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Check2Grow(
        __int64 a1,
        unsigned int a2,
        int a3)
{
  unsigned int v5; // eax
  unsigned int v6; // edi
  int v7; // ebx
  unsigned int v8; // eax
  __int64 v9; // r14
  SIZE_T v10; // r14
  LPVOID v11; // rax
  _WORD *v12; // rsi
  __int64 v13; // rcx
  unsigned int v15; // [rsp+60h] [rbp+18h]
  void *v16; // [rsp+68h] [rbp+20h] BYREF

  v16 = 0LL;
  if ( a3 )
  {
    v5 = *(_DWORD *)(a1 + 12);
    v6 = v5 + a2;
    if ( v5 + a2 >= v5 )
    {
LABEL_3:
      v7 = 0;
      goto LABEL_5;
    }
    v7 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    v6 = v15;
    goto LABEL_5;
  }
  v6 = a2 + *(_DWORD *)(a1 + 8);
  if ( v6 < a2 )
  {
    v7 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    v6 = v15;
  }
  else
  {
    v7 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v7 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 12) >= v6 && *(_QWORD *)a1 )
    {
      v7 = 0;
      goto LABEL_33;
    }
    v8 = *(_DWORD *)(a1 + 8);
    if ( v8 + a2 < v8 )
    {
      v7 = -2147024362;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    }
    else
    {
      v6 = v8 + a2;
      v7 = 0;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
    if ( v7 >= 0 )
    {
      if ( v6 + 1024 >= v6 )
      {
        v6 += 1024;
        goto LABEL_3;
      }
      v7 = -2147024362;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
LABEL_5:
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
      if ( v7 >= 0 )
      {
        if ( v6 < 0x2000000 )
        {
          v9 = v6;
          if ( (unsigned __int64)v6 + 1 < v6 )
          {
            v7 = -2147024362;
            CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
          }
          else
          {
            v9 = v6 + 1LL;
            v7 = 0;
          }
          CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
          if ( v7 >= 0 )
          {
            if ( v9 )
              v10 = 2 * v9;
            else
              v10 = 0LL;
            CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
            v7 = 0;
            v11 = MemoryAlloc(v10);
            SP<unsigned short,SP_MEM<unsigned short>>::Attach(&v16, (__int64)v11);
            v12 = v16;
            if ( v16 )
            {
              memcpy_0(v16, *(const void **)a1, 2LL * *(unsigned int *)(a1 + 8));
              v13 = *(unsigned int *)(a1 + 8);
              v16 = 0LL;
              v12[v13] = 0;
              *(_DWORD *)(a1 + 12) = v6;
              SP<unsigned short,SP_MEM<unsigned short>>::Attach((_QWORD *)a1, (__int64)v12);
              goto LABEL_33;
            }
            v7 = -2147024882;
          }
        }
        else
        {
          v7 = -2147024774;
        }
      }
    }
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
LABEL_33:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v16);
  return (unsigned int)v7;
}
